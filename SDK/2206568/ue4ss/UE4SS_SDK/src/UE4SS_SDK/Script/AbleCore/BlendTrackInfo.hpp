#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    class UAblBlendSpaceParameterGetter;
    class UAblBoneBlendWeightAsset;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBlendTrackInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FBlendTrackInfo& operator=(const FBlendTrackInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGameplayTagContainer AnimationTags{}; // 0x0
        UAblBlendSpaceParameterGetter* BlendSpaceParameterGetter{}; // 0x20
        bool bIsAdditive{}; // 0x28
        bool bRotationOffsetMeshSpace{}; // 0x29
        bool bOverrideMeshSpaceRotationBlend{}; // 0x2A
        bool bMeshSpaceRotationBlend{}; // 0x2B
        bool bLoop{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D
        UAblBoneBlendWeightAsset* BoneWeightAsset{}; // 0x30

        // Functions.
    };


}
