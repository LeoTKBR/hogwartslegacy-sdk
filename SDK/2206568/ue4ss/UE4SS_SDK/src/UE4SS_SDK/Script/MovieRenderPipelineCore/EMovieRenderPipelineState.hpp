#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMovieRenderPipelineState : uint8
    {
        Uninitialized,
        ProducingFrames,
        Finalize,
        Export,
        Finished,
    };
}
