#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HierarchyBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_HierarchyGetParent : public WSDK::FRigUnit_HierarchyBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FRigUnit_HierarchyGetParent& operator=(const FRigUnit_HierarchyGetParent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey Child{}; // 0x8
        FRigElementKey Parent{}; // 0x14
        FCachedRigElement CachedChild{}; // 0x20
        FCachedRigElement CachedParent{}; // 0x34

        // Functions.
    };


}
