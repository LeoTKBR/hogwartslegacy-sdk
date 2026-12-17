#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigAnimEasingType.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DistributeRotation_Rotation.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DistributeRotation_WorkData.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_DistributeRotation : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE8;
        }

        FRigUnit_DistributeRotation& operator=(const FRigUnit_DistributeRotation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName StartBone{}; // 0x68
        FName EndBone{}; // 0x70
        TArray<FRigUnit_DistributeRotation_Rotation> Rotations{}; // 0x78
        EControlRigAnimEasingType RotationEaseType{}; // 0x88
        uint8 padding_1[0x3]{}; // 0x89
        float weight{}; // 0x8C
        bool bPropagateToChildren{}; // 0x90
        uint8 padding_2[0x7]{}; // 0x91
        FRigUnit_DistributeRotation_WorkData WorkData{}; // 0x98

        // Functions.
    };


}
