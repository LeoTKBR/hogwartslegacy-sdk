#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKeyCollection.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_CollectionBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_CollectionChain : public WSDK::FRigUnit_CollectionBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FRigUnit_CollectionChain& operator=(const FRigUnit_CollectionChain& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey FirstItem{}; // 0x8
        FRigElementKey LastItem{}; // 0x14
        bool Reverse{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21
        FRigElementKeyCollection Collection{}; // 0x28
        FRigElementKeyCollection CachedCollection{}; // 0x38
        int32 CachedHierarchyHash{}; // 0x48
        uint8 padding_2[0x4]{}; // 0x4C

        // Functions.
    };


}
