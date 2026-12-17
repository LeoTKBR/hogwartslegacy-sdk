#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMovementSensorType : uint8
    {
        BlockingCollision,
        JumpOn,
        JumpDown,
        JumpOver,
        Landing,
        GroundHit,
        None,
    };
}
