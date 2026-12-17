#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMaterialPermuterLoadingBundleAndSwapType : uint8
    {
        SwapComponent,
        SwapComponentAutoRefresh,
        Raw,
        Hard,
        HardBatched,
    };
}
