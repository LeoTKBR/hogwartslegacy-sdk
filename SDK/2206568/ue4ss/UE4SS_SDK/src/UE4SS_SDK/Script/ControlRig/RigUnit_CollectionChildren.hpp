#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERigElementType.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKeyCollection.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_CollectionBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_CollectionChildren : public WSDK::FRigUnit_CollectionBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FRigUnit_CollectionChildren& operator=(const FRigUnit_CollectionChildren& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey Parent{}; // 0x8
        bool bIncludeParent{}; // 0x14
        bool bRecursive{}; // 0x15
        ERigElementType TypeToSearch{}; // 0x16
        uint8 padding_1[0x1]{}; // 0x17
        FRigElementKeyCollection Collection{}; // 0x18
        FRigElementKeyCollection CachedCollection{}; // 0x28
        int32 CachedHierarchyHash{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C

        // Functions.
    };


}
