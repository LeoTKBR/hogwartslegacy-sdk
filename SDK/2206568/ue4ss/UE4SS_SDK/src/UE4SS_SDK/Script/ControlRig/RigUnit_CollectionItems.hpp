#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKeyCollection.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_CollectionBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_CollectionItems : public WSDK::FRigUnit_CollectionBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRigUnit_CollectionItems& operator=(const FRigUnit_CollectionItems& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FRigElementKey> Items{}; // 0x8
        FRigElementKeyCollection Collection{}; // 0x18

        // Functions.
    };


}
