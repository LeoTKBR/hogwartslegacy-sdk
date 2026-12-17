#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimCompress_RemoveLinearKeys.hpp>
#include <UE4SS_SDK/Script/Engine/AnimationCompressionFormat.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimCompress_PerTrackCompression : public WSDK::UAnimCompress_RemoveLinearKeys
    {
    public:
        // Properties.
        float MaxZeroingThreshold{}; // 0x60
        float MaxPosDiffBitwise{}; // 0x64
        float MaxAngleDiffBitwise{}; // 0x68
        float MaxScaleDiffBitwise{}; // 0x6C
        TArray<TEnumAsByte<AnimationCompressionFormat>> AllowedRotationFormats{}; // 0x70
        TArray<TEnumAsByte<AnimationCompressionFormat>> AllowedTranslationFormats{}; // 0x80
        TArray<TEnumAsByte<AnimationCompressionFormat>> AllowedScaleFormats{}; // 0x90
        uint8 bResampleAnimation : 1{}; // 0xA0 (0x1)
        uint8 padding_1 : 1{}; // 0xA0 (0x2)
        uint8 padding_2 : 1{}; // 0xA0 (0x4)
        uint8 padding_3 : 1{}; // 0xA0 (0x8)
        uint8 padding_4 : 1{}; // 0xA0 (0x10)
        uint8 padding_5 : 1{}; // 0xA0 (0x20)
        uint8 padding_6 : 1{}; // 0xA0 (0x40)
        uint8 padding_7 : 1{}; // 0xA0 (0x80)
        uint8 padding_8[0x3]{}; // 0xA1
        float ResampledFramerate{}; // 0xA4
        int32 MinKeysForResampling{}; // 0xA8
        uint8 bUseAdaptiveError : 1{}; // 0xAC (0x1)
        uint8 bUseOverrideForEndEffectors : 1{}; // 0xAC (0x2)
        uint8 padding_9 : 1{}; // 0xAC (0x4)
        uint8 padding_10 : 1{}; // 0xAC (0x8)
        uint8 padding_11 : 1{}; // 0xAC (0x10)
        uint8 padding_12 : 1{}; // 0xAC (0x20)
        uint8 padding_13 : 1{}; // 0xAC (0x40)
        uint8 padding_14 : 1{}; // 0xAC (0x80)
        uint8 padding_15[0x3]{}; // 0xAD
        int32 TrackHeightBias{}; // 0xB0
        float ParentingDivisor{}; // 0xB4
        float ParentingDivisorExponent{}; // 0xB8
        uint8 bUseAdaptiveError2 : 1{}; // 0xBC (0x1)
        uint8 padding_16 : 1{}; // 0xBC (0x2)
        uint8 padding_17 : 1{}; // 0xBC (0x4)
        uint8 padding_18 : 1{}; // 0xBC (0x8)
        uint8 padding_19 : 1{}; // 0xBC (0x10)
        uint8 padding_20 : 1{}; // 0xBC (0x20)
        uint8 padding_21 : 1{}; // 0xBC (0x40)
        uint8 padding_22 : 1{}; // 0xBC (0x80)
        uint8 padding_23[0x3]{}; // 0xBD
        float RotationErrorSourceRatio{}; // 0xC0
        float TranslationErrorSourceRatio{}; // 0xC4
        float ScaleErrorSourceRatio{}; // 0xC8
        float MaxErrorPerTrackRatio{}; // 0xCC
        float PerturbationProbeSize{}; // 0xD0
        uint8 padding_24[0x4]{}; // 0xD4

        // Functions.
    };


}
