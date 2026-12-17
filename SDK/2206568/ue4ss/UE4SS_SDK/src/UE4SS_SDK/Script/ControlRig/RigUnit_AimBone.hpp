#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_AimBone_DebugSettings.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_AimBone_Target.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x150 (unaligned: 0x150, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_AimBone : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x150;
        }

        FRigUnit_AimBone& operator=(const FRigUnit_AimBone& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Bone{}; // 0x68
        FRigUnit_AimBone_Target Primary{}; // 0x70
        FRigUnit_AimBone_Target Secondary{}; // 0x98
        float weight{}; // 0xC0
        bool bPropagateToChildren{}; // 0xC4
        uint8 padding_1[0xB]{}; // 0xC5
        FRigUnit_AimBone_DebugSettings DebugSettings{}; // 0xD0
        FCachedRigElement CachedBoneIndex{}; // 0x110
        FCachedRigElement PrimaryCachedSpace{}; // 0x124
        FCachedRigElement SecondaryCachedSpace{}; // 0x138
        uint8 padding_2[0x4]{}; // 0x14C

        // Functions.
    };


}
