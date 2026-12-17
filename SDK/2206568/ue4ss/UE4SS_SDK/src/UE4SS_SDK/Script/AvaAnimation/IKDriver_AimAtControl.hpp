#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EAnimationDirections.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKTaskReferenceProperty.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FIKDriver_AimAtControl
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FIKDriver_AimAtControl& operator=(const FIKDriver_AimAtControl& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FIKTaskReferenceProperty Task{}; // 0x0
        EAnimationDirections DirectionDriver{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5

        // Functions.
    };


}
