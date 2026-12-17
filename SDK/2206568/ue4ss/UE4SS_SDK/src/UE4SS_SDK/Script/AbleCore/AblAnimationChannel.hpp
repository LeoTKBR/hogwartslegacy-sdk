#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UAblBoneBlendWeightAsset;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAblAnimationChannel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FAblAnimationChannel& operator=(const FAblAnimationChannel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x10]{}; // 0x0
        int32 Priority{}; // 0x10
        bool bIsAdditive{}; // 0x14
        uint8 padding_2[0x3]{}; // 0x15
        UAblBoneBlendWeightAsset* BoneBlendWeightAsset{}; // 0x18
        uint8 padding_3[0x50]{}; // 0x20

        // Functions.
    };


}
