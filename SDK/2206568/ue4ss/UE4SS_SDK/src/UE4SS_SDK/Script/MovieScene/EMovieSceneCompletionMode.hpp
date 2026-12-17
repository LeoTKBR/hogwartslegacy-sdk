#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMovieSceneCompletionMode : uint8
    {
        KeepState,
        RestoreState,
        ProjectDefault,
    };
}
