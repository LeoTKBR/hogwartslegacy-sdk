#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTraversalSwimDiveSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FTraversalSwimDiveSettings& operator=(const FTraversalSwimDiveSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<ECollisionChannel> DeepWaterCollisionChannel{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float FallIntoWaterMinSpeed{}; // 0x4
        float FallIntoWaterMinTimeToImpact{}; // 0x8
        float FallIntoWaterMaxTimeToImpact{}; // 0xC
        float FallIntoWaterMinWaterDepth{}; // 0x10
        float DiveIntoWaterFwdSpeed{}; // 0x14
        float DiveIntoWaterUpImpulse{}; // 0x18
        float DiveIntoWaterImpulseDelay{}; // 0x1C
        float DiveIntoWaterMaxHeight{}; // 0x20
        float DiveIntoWaterMinWaterDepth{}; // 0x24

        // Functions.
    };


}
