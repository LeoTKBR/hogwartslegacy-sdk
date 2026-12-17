#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECreaturePettingBrushFloatingState : uint8
    {
        FreeFloating,
        FloatingToTargetTransform,
        AttachedToTransform,
    };
}
