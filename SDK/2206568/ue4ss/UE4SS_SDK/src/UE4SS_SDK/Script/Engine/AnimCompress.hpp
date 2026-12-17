#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimBoneCompressionCodec.hpp>
#include <UE4SS_SDK/Script/Engine/AnimationCompressionFormat.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimCompress : public WSDK::UAnimBoneCompressionCodec
    {
    public:
        // Properties.
        uint8 bNeedsSkeleton : 1{}; // 0x38 (0x1)
        uint8 padding_1 : 1{}; // 0x38 (0x2)
        uint8 padding_2 : 1{}; // 0x38 (0x4)
        uint8 padding_3 : 1{}; // 0x38 (0x8)
        uint8 padding_4 : 1{}; // 0x38 (0x10)
        uint8 padding_5 : 1{}; // 0x38 (0x20)
        uint8 padding_6 : 1{}; // 0x38 (0x40)
        uint8 padding_7 : 1{}; // 0x38 (0x80)
        uint8 padding_8[0x3]{}; // 0x39
        TEnumAsByte<AnimationCompressionFormat> TranslationCompressionFormat{}; // 0x3C
        TEnumAsByte<AnimationCompressionFormat> RotationCompressionFormat{}; // 0x3D
        TEnumAsByte<AnimationCompressionFormat> ScaleCompressionFormat{}; // 0x3E
        uint8 padding_9[0x1]{}; // 0x3F

        // Functions.
    };


}
