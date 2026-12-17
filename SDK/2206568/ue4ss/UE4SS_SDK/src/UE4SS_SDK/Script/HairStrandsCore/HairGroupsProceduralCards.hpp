#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairCardsClusterSettings.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairCardsGeometrySettings.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairCardsTextureSettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x4)
    struct RC_UE4SS_SDK_API FHairGroupsProceduralCards
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FHairGroupsProceduralCards& operator=(const FHairGroupsProceduralCards& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FHairCardsClusterSettings ClusterSettings{}; // 0x0
        FHairCardsGeometrySettings GeometrySettings{}; // 0x8
        FHairCardsTextureSettings TextureSettings{}; // 0x24
        int32 Version{}; // 0x34

        // Functions.
    };


}
