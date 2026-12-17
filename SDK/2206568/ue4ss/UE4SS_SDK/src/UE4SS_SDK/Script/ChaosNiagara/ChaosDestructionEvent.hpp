#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x44 (unaligned: 0x44, alignment: 0x4)
    struct RC_UE4SS_SDK_API FChaosDestructionEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x44;
        }

        FChaosDestructionEvent& operator=(const FChaosDestructionEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Position{}; // 0x0
        FVector normal{}; // 0xC
        FVector Velocity{}; // 0x18
        FVector AngularVelocity{}; // 0x24
        float ExtentMin{}; // 0x30
        float ExtentMax{}; // 0x34
        int32 ParticleID{}; // 0x38
        float Time{}; // 0x3C
        int32 Type{}; // 0x40

        // Functions.
    };


}
