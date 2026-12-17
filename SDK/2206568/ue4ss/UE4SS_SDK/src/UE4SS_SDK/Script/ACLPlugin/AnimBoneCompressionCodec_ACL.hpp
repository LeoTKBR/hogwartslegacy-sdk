#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ACLPlugin/AnimBoneCompressionCodec_ACLBase.hpp>

namespace WSDK
{
    class UAnimBoneCompressionCodec;

    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimBoneCompressionCodec_ACL : public WSDK::UAnimBoneCompressionCodec_ACLBase
    {
    public:
        // Properties.
        UAnimBoneCompressionCodec* SafetyFallbackCodec{}; // 0x40

        // Functions.
    };


}
