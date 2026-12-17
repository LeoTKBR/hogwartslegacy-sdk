#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimBoneCompressionCodec.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimBoneCompressionCodec_ACLBase : public WSDK::UAnimBoneCompressionCodec
    {
    public:
        // Properties.
        bool bStripBindPose{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
