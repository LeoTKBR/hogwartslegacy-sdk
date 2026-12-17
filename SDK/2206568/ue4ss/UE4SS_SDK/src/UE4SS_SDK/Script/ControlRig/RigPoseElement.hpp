#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigPoseElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FRigPoseElement& operator=(const FRigPoseElement& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FCachedRigElement Index{}; // 0x0
        uint8 padding_1[0xC]{}; // 0x14
        FTransform GlobalTransform{}; // 0x20
        FTransform LocalTransform{}; // 0x50
        float CurveValue{}; // 0x80
        uint8 padding_2[0xC]{}; // 0x84

        // Functions.
    };


}
