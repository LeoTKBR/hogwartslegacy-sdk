#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/EHairCardsClusterType.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/EHairCardsGenerationType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FHairCardsGeometrySettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FHairCardsGeometrySettings& operator=(const FHairCardsGeometrySettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EHairCardsGenerationType GenerationType{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        int32 CardsCount{}; // 0x4
        EHairCardsClusterType ClusterType{}; // 0x8
        uint8 padding_2[0x3]{}; // 0x9
        float MinSegmentLength{}; // 0xC
        float AngularThreshold{}; // 0x10
        float MinCardsLength{}; // 0x14
        float MaxCardsLength{}; // 0x18

        // Functions.
    };


}
