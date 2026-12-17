#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAblCollisionBranchDetectionType : uint8
    {
        MoveDirectionDotHitNormal,
        MoveDirectionDotUpVector,
        HitNormalDotUpVector,
    };
}
