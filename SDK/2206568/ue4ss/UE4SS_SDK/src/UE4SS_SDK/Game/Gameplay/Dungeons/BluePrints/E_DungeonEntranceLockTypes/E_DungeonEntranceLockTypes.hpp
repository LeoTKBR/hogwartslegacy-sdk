#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace E_DungeonEntranceLockTypes
    {
        enum Type
        {
            NoLock,
            MissionLock,
            StatLock,
            DatabaseLock,
            TimeOfDayLock,
            RequiresSwitchLock,
        };
    }
}
