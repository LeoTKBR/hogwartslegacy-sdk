#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMaterialPermuterLoadingBundleAndSwapState : uint8
    {
        Uninitialized,
        Loading,
        LoadedPendingSwaps,
        Swapped,
        SwapFailed,
    };
}
