#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_AimBone_DebugSettings.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_AimItem_Target.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x150 (unaligned: 0x150, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_AimItem : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x150;
        }

        FRigUnit_AimItem& operator=(const FRigUnit_AimItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey Item{}; // 0x68
        FRigUnit_AimItem_Target Primary{}; // 0x74
        FRigUnit_AimItem_Target Secondary{}; // 0xA0
        float weight{}; // 0xCC
        FRigUnit_AimBone_DebugSettings DebugSettings{}; // 0xD0
        FCachedRigElement CachedItem{}; // 0x110
        FCachedRigElement PrimaryCachedSpace{}; // 0x124
        FCachedRigElement SecondaryCachedSpace{}; // 0x138
        uint8 padding_1[0x4]{}; // 0x14C

        // Functions.
    };


}
