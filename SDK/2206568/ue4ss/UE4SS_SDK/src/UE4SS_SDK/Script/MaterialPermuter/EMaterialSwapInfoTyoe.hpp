#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMaterialSwapInfoTyoe : uint8
    {
        UseMaterialPermuter,
        InPlaceMIDs,
        MaterialOverride,
        MaterialOverrides,
    };
}
