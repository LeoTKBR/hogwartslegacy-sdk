#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKeyCollection.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_CollectionBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_CollectionIntersection : public WSDK::FRigUnit_CollectionBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FRigUnit_CollectionIntersection& operator=(const FRigUnit_CollectionIntersection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKeyCollection A{}; // 0x8
        FRigElementKeyCollection b{}; // 0x18
        FRigElementKeyCollection Collection{}; // 0x28

        // Functions.
    };


}
