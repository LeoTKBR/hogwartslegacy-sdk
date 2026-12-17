#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECameraStackAnimationFrame : uint8
    {
        World,
        RelativeToTarget,
        RelativeToTargetInitialTransform,
        RelativeToTargetWorldRotation,
        RelativeToCameraYaw,
        RelativeToCameraRotation,
        Additive,
        RelativeToSecondaryTarget,
    };
}
