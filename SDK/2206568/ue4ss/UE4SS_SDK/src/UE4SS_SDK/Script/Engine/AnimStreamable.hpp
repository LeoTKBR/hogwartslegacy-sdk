#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimSequenceBase.hpp>
#include <UE4SS_SDK/Script/Engine/EAnimInterpolationType.hpp>
#include <UE4SS_SDK/Script/Engine/ERootMotionRootLock.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAnimBoneCompressionSettings;
    class UAnimCurveCompressionSettings;

    // Super Size: 0xA8
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimStreamable : public WSDK::UAnimSequenceBase
    {
    public:
        // Properties.
        int32 NumFrames{}; // 0xA8
        EAnimInterpolationType Interpolation{}; // 0xAC
        uint8 padding_1[0x3]{}; // 0xAD
        FName RetargetSource{}; // 0xB0
        uint8 padding_2[0x10]{}; // 0xB8
        UAnimBoneCompressionSettings* BoneCompressionSettings{}; // 0xC8
        UAnimCurveCompressionSettings* CurveCompressionSettings{}; // 0xD0
        bool bEnableRootMotion{}; // 0xD8
        TEnumAsByte<ERootMotionRootLock::Type> RootMotionRootLock{}; // 0xD9
        bool bForceRootLock{}; // 0xDA
        bool bUseNormalizedRootMotionScale{}; // 0xDB
        uint8 padding_3[0x4]{}; // 0xDC

        // Functions.
    };


}
