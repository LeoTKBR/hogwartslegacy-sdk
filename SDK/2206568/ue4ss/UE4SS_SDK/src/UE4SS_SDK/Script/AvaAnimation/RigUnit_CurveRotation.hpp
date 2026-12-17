#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_CurveRotation_DebugSettings.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_CurveRotation_Target.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_CurveRotation_WorkData.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x180 (unaligned: 0x180, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_CurveRotation : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x180;
        }

        FRigUnit_CurveRotation& operator=(const FRigUnit_CurveRotation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName LeafBone{}; // 0x68
        FName TrunkBone{}; // 0x70
        FRigUnit_CurveRotation_Target Primary{}; // 0x78
        FRigUnit_CurveRotation_Target Secondary{}; // 0xA0
        TArray<FRuntimeFloatCurve> PerBoneAngleCurve{}; // 0xC8
        TArray<float> PerBoneInterpTime{}; // 0xD8
        bool bPropagateToChildren{}; // 0xE8
        uint8 padding_1[0x7]{}; // 0xE9
        FRigUnit_CurveRotation_DebugSettings DebugSettings{}; // 0xF0
        FRigUnit_CurveRotation_WorkData WorkData{}; // 0x130
        uint8 padding_2[0x8]{}; // 0x178

        // Functions.
    };


}
