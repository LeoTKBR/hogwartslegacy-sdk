#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EStencilManagerEffectPriority : uint8
    {
        AlwaysInterrupt,
        Low,
        BelowNormal,
        Normal,
        AboveNormal,
        High,
        VeryHigh,
        NeverInterrupt,
    };
}
