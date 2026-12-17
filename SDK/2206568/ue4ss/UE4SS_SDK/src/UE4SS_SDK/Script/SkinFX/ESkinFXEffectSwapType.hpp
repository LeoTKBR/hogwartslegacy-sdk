#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESkinFXEffectSwapType : uint8
    {
        UsePermutedMaterials,
        InPlaceMIDs,
        MaterialOverride,
    };
}
