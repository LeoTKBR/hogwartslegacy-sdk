#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFlockPersonalityAxis.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockPersonalityDistribution.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FFlockPersonalitySpinner
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FFlockPersonalitySpinner& operator=(const FFlockPersonalitySpinner& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFlockPersonalityDistribution Distribution{}; // 0x0
        float MinWaitTime{}; // 0x8
        float MaxWaitTime{}; // 0xC
        float MinSpinDuration{}; // 0x10
        float MaxSpinDuration{}; // 0x14
        EFlockPersonalityAxis Axis{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19
        float SpinSpeed{}; // 0x1C
        bool bInWorld{}; // 0x20
        uint8 padding_2[0x17]{}; // 0x21

        // Functions.
    };


}
