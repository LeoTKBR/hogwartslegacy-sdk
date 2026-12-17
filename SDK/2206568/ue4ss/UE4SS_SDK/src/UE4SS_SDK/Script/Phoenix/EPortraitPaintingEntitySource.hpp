#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPortraitPaintingEntitySource : uint8
    {
        Unresolved,
        FleshCacheCallback,
        CustomizableCharacterCallBack,
        CustomizableCharacterScan,
        PopulationManager,
    };
}
