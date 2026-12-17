#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/LookLimits.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_IncrementalRotation_DebugSettings.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_IncrementalRotation_WorkData.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_WB_AimBone_Target.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigAnimEasingType.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x190 (unaligned: 0x190, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_IncrementalRotation : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x190;
        }

        FRigUnit_IncrementalRotation& operator=(const FRigUnit_IncrementalRotation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName LeafBone{}; // 0x68
        FName TrunkBone{}; // 0x70
        FRigUnit_WB_AimBone_Target Primary{}; // 0x78
        FRigUnit_WB_AimBone_Target Secondary{}; // 0xA0
        TArray<FLookLimits> LookLimits{}; // 0xC8
        float Blending{}; // 0xD8
        EControlRigAnimEasingType RotationEaseType{}; // 0xDC
        bool bPropagateToChildren{}; // 0xDD
        uint8 padding_1[0x2]{}; // 0xDE
        FRigUnit_IncrementalRotation_DebugSettings DebugSettings{}; // 0xE0
        FRigUnit_IncrementalRotation_WorkData WorkData{}; // 0x120
        uint8 padding_2[0x8]{}; // 0x188

        // Functions.
    };


}
