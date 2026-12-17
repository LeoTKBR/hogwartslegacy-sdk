#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMoviePipelineShutterTiming : uint8
    {
        FrameOpen,
        FrameCenter,
        FrameClose,
    };
}
