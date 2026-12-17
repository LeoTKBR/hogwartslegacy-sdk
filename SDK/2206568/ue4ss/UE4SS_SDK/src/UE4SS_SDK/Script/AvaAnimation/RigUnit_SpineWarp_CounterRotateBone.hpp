#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigUnit_SpineWarp_CounterRotateBone
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FRigUnit_SpineWarp_CounterRotateBone& operator=(const FRigUnit_SpineWarp_CounterRotateBone& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName BoneToCounterRotate{}; // 0x0
        float MinAngle{}; // 0x8
        float MaxAngle{}; // 0xC
        uint8 padding_1[0x4]{}; // 0x10

        // Functions.
    };


}
