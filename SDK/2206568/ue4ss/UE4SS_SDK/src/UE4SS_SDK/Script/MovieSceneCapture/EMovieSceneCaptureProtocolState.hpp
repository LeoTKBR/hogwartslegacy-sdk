#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMovieSceneCaptureProtocolState : uint8
    {
        Idle,
        Initialized,
        Capturing,
        Finalizing,
    };
}
