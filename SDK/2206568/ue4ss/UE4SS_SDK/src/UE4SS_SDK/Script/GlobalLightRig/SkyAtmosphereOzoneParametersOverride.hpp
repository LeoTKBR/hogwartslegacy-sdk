#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkyAtmosphereOzoneParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FSkyAtmosphereOzoneParametersOverride& operator=(const FSkyAtmosphereOzoneParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_OzoneAbsorptionScale : 1{}; // 0x0 (0x1)
        uint8 bOverride_OzoneAbsorption : 1{}; // 0x0 (0x2)
        uint8 bOverride_OzoneTentDistributionTipAltitude : 1{}; // 0x0 (0x4)
        uint8 bOverride_OzoneTentDistributionTipValue : 1{}; // 0x0 (0x8)
        uint8 bOverride_OzoneTentDistributionWidth : 1{}; // 0x0 (0x10)
        uint8 padding_1 : 1{}; // 0x0 (0x20)
        uint8 padding_2 : 1{}; // 0x0 (0x40)
        uint8 padding_3 : 1{}; // 0x0 (0x80)
        uint8 padding_4[0x3]{}; // 0x1
        float OzoneAbsorptionScale{}; // 0x4
        FLinearColor OzoneAbsorption{}; // 0x8
        float OzoneTentDistributionTipAltitude{}; // 0x18
        float OzoneTentDistributionTipValue{}; // 0x1C
        float OzoneTentDistributionWidth{}; // 0x20

        // Functions.
    };


}
