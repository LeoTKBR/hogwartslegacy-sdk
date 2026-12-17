#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ACLPlugin/AnimBoneCompressionCodec_ACLBase.hpp>

namespace WSDK
{
    class UAnimationCompressionLibraryDatabase;

    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimBoneCompressionCodec_ACLDatabase : public WSDK::UAnimBoneCompressionCodec_ACLBase
    {
    public:
        // Properties.
        UAnimationCompressionLibraryDatabase* DatabaseAsset{}; // 0x40

        // Functions.
    };


}
