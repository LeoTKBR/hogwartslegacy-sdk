#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMovieSceneKeyInterpolation : uint8
    {
        Auto,
        User,
        Break,
        Linear,
        Constant,
    };
}
