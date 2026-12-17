#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigVectorKind.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_TwoBoneIKSimple_DebugSettings.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x190 (unaligned: 0x190, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_TwoBoneIKSimple : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x190;
        }

        FRigUnit_TwoBoneIKSimple& operator=(const FRigUnit_TwoBoneIKSimple& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName BoneA{}; // 0x68
        FName BoneB{}; // 0x70
        FName EffectorBone{}; // 0x78
        FTransform Effector{}; // 0x80
        FVector PrimaryAxis{}; // 0xB0
        FVector SecondaryAxis{}; // 0xBC
        float SecondaryAxisWeight{}; // 0xC8
        FVector PoleVector{}; // 0xCC
        EControlRigVectorKind PoleVectorKind{}; // 0xD8
        uint8 padding_1[0x3]{}; // 0xD9
        FName PoleVectorSpace{}; // 0xDC
        bool bEnableStretch{}; // 0xE4
        uint8 padding_2[0x3]{}; // 0xE5
        float StretchStartRatio{}; // 0xE8
        float StretchMaximumRatio{}; // 0xEC
        float weight{}; // 0xF0
        float BoneALength{}; // 0xF4
        float BoneBLength{}; // 0xF8
        bool bPropagateToChildren{}; // 0xFC
        uint8 padding_3[0x3]{}; // 0xFD
        FRigUnit_TwoBoneIKSimple_DebugSettings DebugSettings{}; // 0x100
        FCachedRigElement CachedBoneAIndex{}; // 0x140
        FCachedRigElement CachedBoneBIndex{}; // 0x154
        FCachedRigElement CachedEffectorBoneIndex{}; // 0x168
        FCachedRigElement CachedPoleVectorSpaceIndex{}; // 0x17C

        // Functions.
    };


}
