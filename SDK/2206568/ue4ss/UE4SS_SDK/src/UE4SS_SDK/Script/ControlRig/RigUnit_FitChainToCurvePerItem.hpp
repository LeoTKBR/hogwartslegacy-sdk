#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CRFourPointBezier.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigAnimEasingType.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigCurveAlignment.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKeyCollection.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_FitChainToCurve_DebugSettings.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_FitChainToCurve_Rotation.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_FitChainToCurve_WorkData.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x200 (unaligned: 0x200, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_FitChainToCurvePerItem : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x200;
        }

        FRigUnit_FitChainToCurvePerItem& operator=(const FRigUnit_FitChainToCurvePerItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKeyCollection Items{}; // 0x68
        FCRFourPointBezier Bezier{}; // 0x78
        EControlRigCurveAlignment Alignment{}; // 0xA8
        uint8 padding_1[0x3]{}; // 0xA9
        float Minimum{}; // 0xAC
        float Maximum{}; // 0xB0
        int32 SamplingPrecision{}; // 0xB4
        FVector PrimaryAxis{}; // 0xB8
        FVector SecondaryAxis{}; // 0xC4
        FVector PoleVectorPosition{}; // 0xD0
        uint8 padding_2[0x4]{}; // 0xDC
        TArray<FRigUnit_FitChainToCurve_Rotation> Rotations{}; // 0xE0
        EControlRigAnimEasingType RotationEaseType{}; // 0xF0
        uint8 padding_3[0x3]{}; // 0xF1
        float weight{}; // 0xF4
        bool bPropagateToChildren{}; // 0xF8
        uint8 padding_4[0x7]{}; // 0xF9
        FRigUnit_FitChainToCurve_DebugSettings DebugSettings{}; // 0x100
        FRigUnit_FitChainToCurve_WorkData WorkData{}; // 0x160
        uint8 padding_5[0x8]{}; // 0x1F8

        // Functions.
    };


}
