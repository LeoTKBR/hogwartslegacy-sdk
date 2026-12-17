#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMaterialPermuterLoadingBundleState : uint8
    {
        Init,
        WaitingOnLoad,
        SignalLoaded,
        Loaded,
    };
}
