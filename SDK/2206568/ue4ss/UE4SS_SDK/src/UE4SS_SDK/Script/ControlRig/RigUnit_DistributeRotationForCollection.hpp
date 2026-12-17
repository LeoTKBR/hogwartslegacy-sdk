#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigAnimEasingType.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKeyCollection.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DistributeRotation_Rotation.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DistributeRotation_WorkData.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_DistributeRotationForCollection : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FRigUnit_DistributeRotationForCollection& operator=(const FRigUnit_DistributeRotationForCollection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKeyCollection Items{}; // 0x68
        TArray<FRigUnit_DistributeRotation_Rotation> Rotations{}; // 0x78
        EControlRigAnimEasingType RotationEaseType{}; // 0x88
        uint8 padding_1[0x3]{}; // 0x89
        float weight{}; // 0x8C
        FRigUnit_DistributeRotation_WorkData WorkData{}; // 0x90

        // Functions.
    };


}
