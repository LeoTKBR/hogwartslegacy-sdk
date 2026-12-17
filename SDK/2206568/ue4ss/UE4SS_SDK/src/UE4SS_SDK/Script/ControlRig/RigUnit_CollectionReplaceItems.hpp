#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKeyCollection.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_CollectionBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_CollectionReplaceItems : public WSDK::FRigUnit_CollectionBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FRigUnit_CollectionReplaceItems& operator=(const FRigUnit_CollectionReplaceItems& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKeyCollection Items{}; // 0x8
        FName Old{}; // 0x18
        FName NEW{}; // 0x20
        bool RemoveInvalidItems{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        FRigElementKeyCollection Collection{}; // 0x30
        FRigElementKeyCollection CachedCollection{}; // 0x40
        int32 CachedHierarchyHash{}; // 0x50
        uint8 padding_2[0x4]{}; // 0x54

        // Functions.
    };


}
