#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PhysicsAsset.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UClothingAssetBase;
    class UPhysicsAsset;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkeletalMeshClothBuildParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FSkeletalMeshClothBuildParams& operator=(const FSkeletalMeshClothBuildParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UClothingAssetBase> TargetAsset{}; // 0x0
        int32 TargetLod{}; // 0x8
        bool bRemapParameters{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD
        FString AssetName{}; // 0x10
        int32 LODIndex{}; // 0x20
        int32 SourceSection{}; // 0x24
        bool bRemoveFromMesh{}; // 0x28
        uint8 padding_2[0x7]{}; // 0x29
        TSoftObjectPtr<UPhysicsAsset> PhysicsAsset{}; // 0x30

        // Functions.
    };


}
