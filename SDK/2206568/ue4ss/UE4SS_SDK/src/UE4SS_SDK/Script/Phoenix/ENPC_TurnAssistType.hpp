#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_TurnAssistType : uint8
    {
        None,
        Fixed,
        Target,
        Instigator,
        Player,
        TargetRelative,
        ExternalMode,
        TargetTracker,
        MovementDirection,
    };
}
