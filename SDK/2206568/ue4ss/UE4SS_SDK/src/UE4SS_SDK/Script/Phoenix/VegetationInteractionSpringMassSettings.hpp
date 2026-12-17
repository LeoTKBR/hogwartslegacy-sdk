#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVegetationInteractionSpringMassSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FVegetationInteractionSpringMassSettings& operator=(const FVegetationInteractionSpringMassSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MaxVelocityMS{}; // 0x0
        float RotationalVelocityDegreesSec{}; // 0x4
        float FirstOrderDamping{}; // 0x8
        float SecondOrderDamping{}; // 0xC
        float SecondOrderNaturalFrequency{}; // 0x10
        float SecondOrderStrength{}; // 0x14

        // Functions.
    };


}
