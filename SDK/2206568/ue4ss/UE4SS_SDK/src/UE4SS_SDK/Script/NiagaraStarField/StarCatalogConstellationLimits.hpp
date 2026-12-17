#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraStarField/StarCatalogConstellationStars.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStarCatalogConstellationLimits
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FStarCatalogConstellationLimits& operator=(const FStarCatalogConstellationLimits& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FStarCatalogConstellationStars LimitConstellationStars{}; // 0x0
        int32 DefaultLimitConstellationStars{}; // 0x50
        float ConstellationNameMagnitudeCutoff{}; // 0x54
        bool bUseConstellationStarsLimit{}; // 0x58
        bool bUseDefaultConstellationStarsLimit{}; // 0x59
        bool bUseConstellationNameMagnitudeCutoff{}; // 0x5A
        uint8 padding_1[0x5]{}; // 0x5B

        // Functions.
    };


}
