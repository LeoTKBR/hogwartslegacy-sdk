#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkyAtmosphereOzoneParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSkyAtmosphereOzoneParameters& operator=(const FSkyAtmosphereOzoneParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float OzoneAbsorptionScale{}; // 0x0
        FLinearColor OzoneAbsorption{}; // 0x4
        float OzoneTentDistributionTipAltitude{}; // 0x14
        float OzoneTentDistributionTipValue{}; // 0x18
        float OzoneTentDistributionWidth{}; // 0x1C

        // Functions.
    };


}
