#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMovieSceneBlendType : uint8
    {
        Invalid,
        Absolute,
        Additive,
        Relative = 0x4,
        AdditiveFromBase = 0x8,
    };
}
