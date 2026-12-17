#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExplodingSkeletonImpulse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FExplodingSkeletonImpulse& operator=(const FExplodingSkeletonImpulse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector ImpulseOrigin{}; // 0x0
        FVector LinearImpulse{}; // 0xC
        bool bUseLinearImpulseOrigin{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19
        float RadialImpulseRadius{}; // 0x1C
        float RadialImpulseStrength{}; // 0x20
        bool bRadialImpulseFalloff{}; // 0x24
        bool bUseSkeletalCentroidAsImpulseOrigin{}; // 0x25
        uint8 padding_2[0x2]{}; // 0x26

        // Functions.
    };


}
