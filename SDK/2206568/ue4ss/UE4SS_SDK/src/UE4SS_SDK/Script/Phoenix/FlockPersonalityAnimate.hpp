#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockPersonalityDistribution.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimationAsset;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFlockPersonalityAnimate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FFlockPersonalityAnimate& operator=(const FFlockPersonalityAnimate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFlockPersonalityDistribution Distribution{}; // 0x0
        TArray<UAnimationAsset*> Animations{}; // 0x8
        float MinPlaybackRate{}; // 0x18
        float MaxPlaybackRate{}; // 0x1C
        bool bLoop{}; // 0x20
        uint8 padding_1[0x17]{}; // 0x21

        // Functions.
    };


}
