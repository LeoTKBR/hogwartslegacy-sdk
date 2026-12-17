#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVegetationInteractionSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FVegetationInteractionSettings& operator=(const FVegetationInteractionSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Offset{}; // 0x0
        float InnerRadius{}; // 0xC
        float OuterRadius{}; // 0x10
        float ForceScalingMultiplierMin{}; // 0x14
        float ForceScalingMultiplierMax{}; // 0x18
        float MaxAngleMultiplierMin{}; // 0x1C
        float MaxAngleMultiplierMax{}; // 0x20

        // Functions.
    };


}
