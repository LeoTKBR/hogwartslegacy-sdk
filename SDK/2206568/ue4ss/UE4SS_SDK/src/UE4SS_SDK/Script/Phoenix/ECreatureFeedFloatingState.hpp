#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECreatureFeedFloatingState
    {
        Static,
        FreeFloating,
        FloatingToTargetTransform,
        AttachedToTransform,
    };
}
