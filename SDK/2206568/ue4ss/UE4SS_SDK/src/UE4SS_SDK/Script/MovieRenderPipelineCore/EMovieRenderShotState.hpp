#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMovieRenderShotState : uint8
    {
        Uninitialized,
        WarmingUp,
        MotionBlur,
        Rendering,
        Finished,
    };
}
