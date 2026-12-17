#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVegetationInteractionVelocityTracker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FVegetationInteractionVelocityTracker& operator=(const FVegetationInteractionVelocityTracker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector VelocityDirection{}; // 0x0
        float Speed{}; // 0xC
        float AngularVelocity{}; // 0x10
        FVector LastPosition{}; // 0x14
        FVector LastForward{}; // 0x20
        bool bInitialized{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D

        // Functions.
    };


}
