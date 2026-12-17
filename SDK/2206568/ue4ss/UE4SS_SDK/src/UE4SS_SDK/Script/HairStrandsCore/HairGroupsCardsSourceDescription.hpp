#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/EHairCardsSourceType.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairGroupCardsInfo.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairGroupCardsTextures.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairGroupsProceduralCards.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHairGroupsCardsSourceDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC0;
        }

        FHairGroupsCardsSourceDescription& operator=(const FHairGroupsCardsSourceDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialInterface* Material{}; // 0x0
        FName MaterialSlotName{}; // 0x8
        EHairCardsSourceType SourceType{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        UStaticMesh* ProceduralMesh{}; // 0x18
        FString ProceduralMeshKey{}; // 0x20
        UStaticMesh* ImportedMesh{}; // 0x30
        FHairGroupsProceduralCards ProceduralSettings{}; // 0x38
        FHairGroupCardsTextures Textures{}; // 0x70
        int32 GroupIndex{}; // 0xA0
        int32 LODIndex{}; // 0xA4
        FHairGroupCardsInfo CardsInfo{}; // 0xA8
        FString ImportedMeshKey{}; // 0xB0

        // Functions.
    };


}
