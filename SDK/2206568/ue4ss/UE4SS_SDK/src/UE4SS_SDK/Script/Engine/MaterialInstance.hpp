#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/FontParameterValue.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialCachedParameters.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInstanceBasePropertyOverrides.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialOverrideScalabitySettings.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeVirtualTextureParameterValue.hpp>
#include <UE4SS_SDK/Script/Engine/ScalarParameterValue.hpp>
#include <UE4SS_SDK/Script/Engine/StaticParameterSet.hpp>
#include <UE4SS_SDK/Script/Engine/TextureParameterValue.hpp>
#include <UE4SS_SDK/Script/Engine/VectorParameterValue.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UObject;
    class UPhysicalMaterial;

    // Super Size: 0x98
    // Size: 0x430 (unaligned: 0x430, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialInstance : public WSDK::UMaterialInterface
    {
    public:
        // Properties.
        UPhysicalMaterial* PhysMaterial{}; // 0x98
        UPhysicalMaterial* PhysicalMaterialMap[8]{}; // 0xA0
        UMaterialInterface* Parent{}; // 0xE0
        uint8 padding_1[0x8]{}; // 0xE8
        bool bOverrideParentForQL{}; // 0xF0
        uint8 padding_2[0x7]{}; // 0xF1
        TArray<FMaterialOverrideScalabitySettings> QualityLevelOverrideMats{}; // 0xF8
        uint8 bHasStaticPermutationResource : 1{}; // 0x108 (0x1)
        uint8 bOverrideSubsurfaceProfile : 1{}; // 0x108 (0x2)
        uint8 padding_3 : 1{}; // 0x108 (0x4)
        uint8 padding_4 : 1{}; // 0x108 (0x8)
        uint8 padding_5 : 1{}; // 0x108 (0x10)
        uint8 padding_6 : 1{}; // 0x108 (0x20)
        uint8 padding_7 : 1{}; // 0x108 (0x40)
        uint8 padding_8 : 1{}; // 0x108 (0x80)
        uint8 padding_9[0x7]{}; // 0x109
        TArray<FScalarParameterValue> ScalarParameterValues{}; // 0x110
        TArray<FVectorParameterValue> VectorParameterValues{}; // 0x120
        TArray<FTextureParameterValue> TextureParameterValues{}; // 0x130
        TArray<FRuntimeVirtualTextureParameterValue> RuntimeVirtualTextureParameterValues{}; // 0x140
        TArray<FFontParameterValue> FontParameterValues{}; // 0x150
        FMaterialInstanceBasePropertyOverrides BasePropertyOverrides{}; // 0x160
        uint8 padding_10[0x10]{}; // 0x168
        FStaticParameterSet StaticParameters{}; // 0x178
        FMaterialCachedParameters CachedLayerParameters{}; // 0x1B8
        TArray<UObject*> CachedReferencedTextures{}; // 0x308
        uint8 padding_11[0x118]{}; // 0x318

        // Functions.
    };


}
