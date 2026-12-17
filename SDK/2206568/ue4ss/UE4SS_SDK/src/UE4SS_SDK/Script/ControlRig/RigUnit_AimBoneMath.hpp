#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_AimBone_DebugSettings.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_AimItem_Target.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x140 (unaligned: 0x140, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_AimBoneMath : public WSDK::FRigUnit_HighlevelBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x140;
        }

        FRigUnit_AimBoneMath& operator=(const FRigUnit_AimBoneMath& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FTransform InputTransform{}; // 0x10
        FRigUnit_AimItem_Target Primary{}; // 0x40
        FRigUnit_AimItem_Target Secondary{}; // 0x6C
        float weight{}; // 0x98
        uint8 padding_2[0x4]{}; // 0x9C
        FTransform Result{}; // 0xA0
        FRigUnit_AimBone_DebugSettings DebugSettings{}; // 0xD0
        FCachedRigElement PrimaryCachedSpace{}; // 0x110
        FCachedRigElement SecondaryCachedSpace{}; // 0x124
        uint8 padding_3[0x8]{}; // 0x138

        // Functions.
    };


}
