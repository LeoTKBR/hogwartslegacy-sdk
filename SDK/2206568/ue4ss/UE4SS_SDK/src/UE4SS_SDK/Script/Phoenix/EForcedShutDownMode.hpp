#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EForcedShutDownMode : uint8
    {
        None,
        NoForcedShutDownAllowed,
        ForcedHiddenRenderShutdDown,
        ForcedRenderShutDown,
        ForcedHiddenFleshCacheShutDown,
        ForcedFleshCacheShutDown,
        ForcedAllowRenderShutDown,
    };
}
