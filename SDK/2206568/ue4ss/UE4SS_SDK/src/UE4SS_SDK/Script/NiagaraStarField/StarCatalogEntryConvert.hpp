#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/NiagaraStarField/EStarCatalogOrdering.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x4)
    struct RC_UE4SS_SDK_API FStarCatalogEntryConvert
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FStarCatalogEntryConvert& operator=(const FStarCatalogEntryConvert& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EStarCatalogOrdering Ordering{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float PostZRotationAngleDegrees{}; // 0x4
        bool bNormalizeRotation{}; // 0x8
        uint8 padding_2[0x3]{}; // 0x9
        FVector PolarisDir{}; // 0xC
        FVector MintakaDir{}; // 0x18
        FVector NormalizeRotationAxis{}; // 0x24
        float NormalizeRotationAngleDegrees{}; // 0x30
        bool bValidNormalizeRotation{}; // 0x34
        uint8 padding_3[0x3]{}; // 0x35

        // Functions.
    };


}
