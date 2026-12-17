#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMovieSceneSequenceFlags : uint8
    {
        None,
        Volatile,
        BlockingEvaluation,
        InheritedFlags = 0x1,
    };
}
