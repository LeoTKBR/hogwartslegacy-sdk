#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDynamicObjectLoadState
    {
        None,
        Loading,
        Loaded,
        Unloaded,
        NotInRegistry,
        NotInAssetMap,
    };
}
