#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESkinFXEffectPriority : uint8
    {
        NeverInterrupt,
        VeryHigh,
        High,
        Normal,
        Low,
        AlwaysInterrupt,
    };
}
