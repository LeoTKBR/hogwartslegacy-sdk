#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMesh.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMesh.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXPreviewType.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXMaterialOverride.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXPreviewAnimationSetup.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class USkeletalMesh;
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXPreviewSetup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FSkinFXPreviewSetup& operator=(const FSkinFXPreviewSetup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ESkinFXPreviewType Type{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        TSoftObjectPtr<UStaticMesh> StaticMeshAsset{}; // 0x8
        TSoftObjectPtr<USkeletalMesh> SkeletalMeshAsset{}; // 0x30
        FSkinFXPreviewAnimationSetup Animation{}; // 0x58
        FSkinFXMaterialOverride MaterialOverrides{}; // 0x90

        // Functions.
    };


}
