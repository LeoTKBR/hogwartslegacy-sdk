#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMoviePipelineTextureStreamingMethod : uint8
    {
        None,
        Disabled,
        FullyLoad,
    };
}
