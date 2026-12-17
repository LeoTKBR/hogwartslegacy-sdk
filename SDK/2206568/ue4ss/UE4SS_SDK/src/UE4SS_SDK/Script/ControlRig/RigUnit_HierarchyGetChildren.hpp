#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKeyCollection.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HierarchyBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_HierarchyGetChildren : public WSDK::FRigUnit_HierarchyBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FRigUnit_HierarchyGetChildren& operator=(const FRigUnit_HierarchyGetChildren& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey Parent{}; // 0x8
        bool bIncludeParent{}; // 0x14
        bool bRecursive{}; // 0x15
        uint8 padding_1[0x2]{}; // 0x16
        FRigElementKeyCollection Children{}; // 0x18
        FCachedRigElement CachedParent{}; // 0x28
        uint8 padding_2[0x4]{}; // 0x3C
        FRigElementKeyCollection CachedChildren{}; // 0x40

        // Functions.
    };


}
