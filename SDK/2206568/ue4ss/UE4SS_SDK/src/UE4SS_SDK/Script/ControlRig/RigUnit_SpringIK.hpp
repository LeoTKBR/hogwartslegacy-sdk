#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigVectorKind.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SpringIK_DebugSettings.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SpringIK_WorkData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_SpringIK : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1D0;
        }

        FRigUnit_SpringIK& operator=(const FRigUnit_SpringIK& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName StartBone{}; // 0x68
        FName EndBone{}; // 0x70
        float HierarchyStrength{}; // 0x78
        float EffectorStrength{}; // 0x7C
        float EffectorRatio{}; // 0x80
        float RootStrength{}; // 0x84
        float RootRatio{}; // 0x88
        float Damping{}; // 0x8C
        FVector PoleVector{}; // 0x90
        bool bFlipPolePlane{}; // 0x9C
        EControlRigVectorKind PoleVectorKind{}; // 0x9D
        uint8 padding_1[0x2]{}; // 0x9E
        FName PoleVectorSpace{}; // 0xA0
        FVector PrimaryAxis{}; // 0xA8
        FVector SecondaryAxis{}; // 0xB4
        bool bLiveSimulation{}; // 0xC0
        uint8 padding_2[0x3]{}; // 0xC1
        int32 iterations{}; // 0xC4
        bool bLimitLocalPosition{}; // 0xC8
        bool bPropagateToChildren{}; // 0xC9
        uint8 padding_3[0x6]{}; // 0xCA
        FRigUnit_SpringIK_DebugSettings DebugSettings{}; // 0xD0
        FRigUnit_SpringIK_WorkData WorkData{}; // 0x120

        // Functions.
    };


}
