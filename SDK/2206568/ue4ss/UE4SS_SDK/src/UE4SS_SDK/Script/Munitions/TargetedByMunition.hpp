#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTargetedByMunition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FTargetedByMunition& operator=(const FTargetedByMunition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* InstigatorPtr{}; // 0x0
        float TimeToReachDest{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        AActor* MunitionPtr{}; // 0x10
        bool Deflection{}; // 0x18
        bool bPerfect{}; // 0x19
        uint8 padding_2[0x2]{}; // 0x1A
        FVector Velocity{}; // 0x1C
        uint8 padding_3[0x8]{}; // 0x28

        // Functions.
    };


}
