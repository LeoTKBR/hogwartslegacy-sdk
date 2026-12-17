#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_ProjectTransformToNewParent : public WSDK::FRigUnit
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FRigUnit_ProjectTransformToNewParent& operator=(const FRigUnit_ProjectTransformToNewParent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey Child{}; // 0x8
        bool bChildInitial{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15
        FRigElementKey OldParent{}; // 0x18
        bool bOldParentInitial{}; // 0x24
        uint8 padding_2[0x3]{}; // 0x25
        FRigElementKey NewParent{}; // 0x28
        bool bNewParentInitial{}; // 0x34
        uint8 padding_3[0xB]{}; // 0x35
        FTransform Transform{}; // 0x40
        FCachedRigElement CachedChild{}; // 0x70
        FCachedRigElement CachedOldParent{}; // 0x84
        FCachedRigElement CachedNewParent{}; // 0x98
        uint8 padding_4[0x4]{}; // 0xAC

        // Functions.
    };


}
