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
    // Size: 0x90 (unaligned: 0x90, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_GetRelativeTransformForItem : public WSDK::FRigUnit
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FRigUnit_GetRelativeTransformForItem& operator=(const FRigUnit_GetRelativeTransformForItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey Child{}; // 0x8
        bool bChildInitial{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15
        FRigElementKey Parent{}; // 0x18
        bool bParentInitial{}; // 0x24
        uint8 padding_2[0xB]{}; // 0x25
        FTransform RelativeTransform{}; // 0x30
        FCachedRigElement CachedChild{}; // 0x60
        FCachedRigElement CachedParent{}; // 0x74
        uint8 padding_3[0x8]{}; // 0x88

        // Functions.
    };


}
