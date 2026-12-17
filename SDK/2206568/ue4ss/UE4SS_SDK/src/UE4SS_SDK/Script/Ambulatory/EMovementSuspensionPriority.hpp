#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMovementSuspensionPriority
    {
        Lowest,
        SE_RenderShutdown,
        NPC_Shutdown,
        StationEnter,
        BroomFlight,
        PassiveCinematic,
        ActiveCinematic,
        Highest,
    };
}
