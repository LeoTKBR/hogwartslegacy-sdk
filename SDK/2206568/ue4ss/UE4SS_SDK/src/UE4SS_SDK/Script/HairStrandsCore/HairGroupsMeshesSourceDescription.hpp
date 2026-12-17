#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairGroupCardsTextures.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHairGroupsMeshesSourceDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FHairGroupsMeshesSourceDescription& operator=(const FHairGroupsMeshesSourceDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialInterface* Material{}; // 0x0
        FName MaterialSlotName{}; // 0x8
        UStaticMesh* ImportedMesh{}; // 0x10
        FHairGroupCardsTextures Textures{}; // 0x18
        int32 GroupIndex{}; // 0x48
        int32 LODIndex{}; // 0x4C
        FString ImportedMeshKey{}; // 0x50

        // Functions.
    };


}
