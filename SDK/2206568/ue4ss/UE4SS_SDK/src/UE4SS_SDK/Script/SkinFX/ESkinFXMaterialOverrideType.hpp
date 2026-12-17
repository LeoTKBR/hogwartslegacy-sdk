#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESkinFXMaterialOverrideType : uint8
    {
        UseMeshMaterials,
        UseSingleOverride,
        MatchedIndexOverride,
    };
}
