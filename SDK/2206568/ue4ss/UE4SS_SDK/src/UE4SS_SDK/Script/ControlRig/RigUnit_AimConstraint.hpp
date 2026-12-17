#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/AimTarget.hpp>
#include <UE4SS_SDK/Script/ControlRig/EAimMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_AimConstraint_WorkData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_AimConstraint : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC0;
        }

        FRigUnit_AimConstraint& operator=(const FRigUnit_AimConstraint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Joint{}; // 0x68
        EAimMode AimMode{}; // 0x70
        EAimMode UpMode{}; // 0x71
        uint8 padding_1[0x2]{}; // 0x72
        FVector AimVector{}; // 0x74
        FVector UpVector{}; // 0x80
        uint8 padding_2[0x4]{}; // 0x8C
        TArray<FAimTarget> AimTargets{}; // 0x90
        TArray<FAimTarget> UpTargets{}; // 0xA0
        FRigUnit_AimConstraint_WorkData WorkData{}; // 0xB0

        // Functions.
    };


}
