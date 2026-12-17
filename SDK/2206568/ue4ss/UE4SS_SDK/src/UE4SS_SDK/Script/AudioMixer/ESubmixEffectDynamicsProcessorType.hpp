#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESubmixEffectDynamicsProcessorType : uint8
    {
        Compressor,
        Limiter,
        Expander,
        Gate,
        Count,
    };
}
