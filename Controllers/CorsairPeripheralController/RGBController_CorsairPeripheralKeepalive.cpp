/*---------------------------------------------------------*\
| RGBController_CorsairPeripheralKeepalive.cpp              |
|                                                           |
|   Keeps Corsair peripherals in software mode while the    |
|   Direct mode is active (office fork, spec stage 68).     |
|   Pattern from RGBController_Govee::KeepaliveThread.      |
|                                                           |
|   This file is part of the OpenRGB project                |
|   SPDX-License-Identifier: GPL-2.0-or-later               |
\*---------------------------------------------------------*/

#include "RGBController_CorsairPeripheral.h"

using namespace std::chrono_literals;

/*---------------------------------------------------------*\
| A K95 whose firmware resets without an unplug (seen       |
| across sleep) falls back to its hardware effect and       |
| ignores colour packets. Software mode is otherwise only   |
| sent at detection and on mode changes, and the ambient    |
| plugin writes a device only when its colours change, so   |
| re-send it with the current colours every 30 s while      |
| Direct is active, independent of frames.                  |
\*---------------------------------------------------------*/
void RGBController_CorsairPeripheral::KeepaliveThread()
{
    while(keepalive_run.load())
    {
        {
            std::unique_lock<std::mutex> lock(keepalive_mutex);
            keepalive_cv.wait_for(lock, 10s, [this] { return !keepalive_run.load(); });
        }

        if(!keepalive_run.load())
        {
            break;
        }

        /*-----------------------------------------------------*\
        | Same locks and order as RGBController's device thread |
        \*-----------------------------------------------------*/
        std::shared_lock<std::shared_mutex> access_lock(AccessMutex);
        std::lock_guard<std::mutex>         device_lock(DeviceMutex);

        std::chrono::steady_clock::time_point now = std::chrono::steady_clock::now();

        if(modes[active_mode].value == CORSAIR_MODE_DIRECT_VALUE
        && (now - last_mode_refresh) >= 30s)
        {
            controller->SwitchMode(true);
            controller->SetLEDs(colors);
            last_mode_refresh = now;
        }
    }
}
