#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRigValidationPass.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigPose.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UControlRigNumericalValidationPass : public WSDK::UControlRigValidationPass
    {
    public:
        // Properties.
        bool bCheckControls{}; // 0x28
        bool bCheckBones{}; // 0x29
        bool bCheckCurves{}; // 0x2A
        uint8 padding_1[0x1]{}; // 0x2B
        float TranslationPrecision{}; // 0x2C
        float RotationPrecision{}; // 0x30
        float ScalePrecision{}; // 0x34
        float CurvePrecision{}; // 0x38
        FName EventNameA{}; // 0x3C
        FName EventNameB{}; // 0x44
        uint8 padding_2[0x4]{}; // 0x4C
        FRigPose Pose{}; // 0x50

        // Functions.
    };


}
