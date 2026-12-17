#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_SpineWarp_CounterRotateBone.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_SpineWarp_DebugSettings.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_SpineWarp_WorkData.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x210 (unaligned: 0x210, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_SpineWarp : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x210;
        }

        FRigUnit_SpineWarp& operator=(const FRigUnit_SpineWarp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName StartBone{}; // 0x68
        FName EndBone{}; // 0x70
        uint8 padding_1[0x8]{}; // 0x78
        FTransform StartControl{}; // 0x80
        FTransform EndControl{}; // 0xB0
        FRuntimeFloatCurve PitchWeightCurve{}; // 0xE0
        bool bCounterRotateBones{}; // 0x168
        uint8 padding_2[0x7]{}; // 0x169
        TArray<FRigUnit_SpineWarp_CounterRotateBone> BonesToCounterRotate{}; // 0x170
        float PelvisShiftForward{}; // 0x180
        float PelvisShiftUp{}; // 0x184
        float BlendWeight{}; // 0x188
        uint8 padding_3[0x4]{}; // 0x18C
        FRigUnit_SpineWarp_DebugSettings DebugSettings{}; // 0x190
        FRigUnit_SpineWarp_WorkData WorkData{}; // 0x1D0

        // Functions.
    };


}
