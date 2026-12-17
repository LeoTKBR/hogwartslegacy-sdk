#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRigExecuteContext.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKeyCollection.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_CollectionBaseMutable.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_CollectionLoop : public WSDK::FRigUnit_CollectionBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF8;
        }

        FRigUnit_CollectionLoop& operator=(const FRigUnit_CollectionLoop& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKeyCollection Collection{}; // 0x68
        FRigElementKey Item{}; // 0x78
        int32 Index{}; // 0x84
        int32 Count{}; // 0x88
        float Ratio{}; // 0x8C
        bool Continue{}; // 0x90
        uint8 padding_1[0x7]{}; // 0x91
        FControlRigExecuteContext Completed{}; // 0x98

        // Functions.
    };


}
