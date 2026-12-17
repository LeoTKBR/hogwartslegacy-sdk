#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>

namespace WSDK
{
    class UAnimationAsset;
    class USkeletalMesh;

    // Super Size: 0x68
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_SkeletalComponent : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        USkeletalMesh* SkeletalMesh{}; // 0x68
        UAnimationAsset* Anim{}; // 0x70
        bool bLooped{}; // 0x78
        bool bAttached{}; // 0x79
        bool bIgnoreDeactivate{}; // 0x7A
        uint8 padding_1[0x5]{}; // 0x7B

        // Functions.
    };


}
