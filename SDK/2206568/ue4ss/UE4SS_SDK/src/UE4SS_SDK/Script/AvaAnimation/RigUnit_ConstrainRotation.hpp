#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ControlRigConeConstraint.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_ConstrainRotation_DebugSettings.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_ConstrainRotation_WorkData.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_ConstrainRotation : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FRigUnit_ConstrainRotation& operator=(const FRigUnit_ConstrainRotation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Bone{}; // 0x68
        FRotator LocalRotation{}; // 0x70
        float weight{}; // 0x7C
        FControlRigConeConstraint ConeConstraint{}; // 0x80
        uint8 padding_1[0x8]{}; // 0x98
        FRigUnit_ConstrainRotation_DebugSettings DebugSettings{}; // 0xA0
        FRigUnit_ConstrainRotation_WorkData WorkData{}; // 0xE0

        // Functions.
    };


}
