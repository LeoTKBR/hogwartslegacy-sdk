#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeCommon/ClothLODDataCommon.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeInterface/ClothingAssetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UClothConfigBase;
    class UClothingAssetCustomData;
    class UPhysicsAsset;

    // Super Size: 0x48
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UClothingAssetCommon : public WSDK::UClothingAssetBase
    {
    public:
        // Properties.
        UPhysicsAsset* PhysicsAsset{}; // 0x48
        TMap<FName, UClothConfigBase*> ClothConfigs{}; // 0x50
        TArray<FClothLODDataCommon> LODData{}; // 0xA0
        TArray<int32> LodMap{}; // 0xB0
        TArray<FName> UsedBoneNames{}; // 0xC0
        TArray<int32> UsedBoneIndices{}; // 0xD0
        int32 ReferenceBoneIndex{}; // 0xE0
        uint8 padding_1[0x4]{}; // 0xE4
        UClothingAssetCustomData* CustomData{}; // 0xE8

        // Functions.
    };


}
