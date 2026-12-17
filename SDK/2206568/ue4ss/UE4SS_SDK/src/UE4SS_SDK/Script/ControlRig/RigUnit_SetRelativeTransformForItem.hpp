#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_SetRelativeTransformForItem : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FRigUnit_SetRelativeTransformForItem& operator=(const FRigUnit_SetRelativeTransformForItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey Child{}; // 0x68
        FRigElementKey Parent{}; // 0x74
        bool bParentInitial{}; // 0x80
        uint8 padding_1[0xF]{}; // 0x81
        FTransform RelativeTransform{}; // 0x90
        float weight{}; // 0xC0
        bool bPropagateToChildren{}; // 0xC4
        uint8 padding_2[0x3]{}; // 0xC5
        FCachedRigElement CachedChild{}; // 0xC8
        FCachedRigElement CachedParent{}; // 0xDC

        // Functions.
    };


}
