#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_PhysicsBallisticType : uint8
    {
        Target,
        JumpTarget,
        NamedPoint,
        MoveGoal,
    };
}
