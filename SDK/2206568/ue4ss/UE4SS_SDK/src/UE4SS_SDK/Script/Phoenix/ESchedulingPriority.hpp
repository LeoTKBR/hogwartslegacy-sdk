#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESchedulingPriority : uint8
    {
        ScheduledEntityPriority,
        BluePrintPriority,
        CompanionPriority,
        NonCombatPriority,
        NPCPriority,
        EnemyPriority,
        CinematicPriority,
        SystemPriority,
        TransientAction,
        ShutdownPriority,
        ForcedShutdownPriority,
    };
}
