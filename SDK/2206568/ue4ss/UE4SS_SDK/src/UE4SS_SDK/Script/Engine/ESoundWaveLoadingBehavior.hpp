#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESoundWaveLoadingBehavior : uint8
    {
        Inherited,
        RetainOnLoad,
        PrimeOnLoad,
        LoadOnDemand,
        ForceInline,
        Uninitialized = 0xFF,
    };
}
