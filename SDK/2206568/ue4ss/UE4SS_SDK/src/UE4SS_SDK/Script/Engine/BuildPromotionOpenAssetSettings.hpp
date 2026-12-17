#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/FilePath.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBuildPromotionOpenAssetSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FBuildPromotionOpenAssetSettings& operator=(const FBuildPromotionOpenAssetSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFilePath BlueprintAsset{}; // 0x0
        FFilePath MaterialAsset{}; // 0x10
        FFilePath ParticleSystemAsset{}; // 0x20
        FFilePath SkeletalMeshAsset{}; // 0x30
        FFilePath StaticMeshAsset{}; // 0x40
        FFilePath TextureAsset{}; // 0x50

        // Functions.
    };


}
