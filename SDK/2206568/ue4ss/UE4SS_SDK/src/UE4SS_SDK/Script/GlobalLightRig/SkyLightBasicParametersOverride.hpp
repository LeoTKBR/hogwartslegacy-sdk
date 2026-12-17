#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkyLightBasicParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FSkyLightBasicParametersOverride& operator=(const FSkyLightBasicParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_Intensity : 1{}; // 0x0 (0x1)
        uint8 bOverride_LightColor : 1{}; // 0x0 (0x2)
        uint8 bOverride_IndirectLightingIntensity : 1{}; // 0x0 (0x4)
        uint8 bOverride_VolumetricScatteringIntensity : 1{}; // 0x0 (0x8)
        uint8 padding_1 : 1{}; // 0x0 (0x10)
        uint8 padding_2 : 1{}; // 0x0 (0x20)
        uint8 padding_3 : 1{}; // 0x0 (0x40)
        uint8 padding_4 : 1{}; // 0x0 (0x80)
        uint8 padding_5[0x3]{}; // 0x1
        float Intensity{}; // 0x4
        FColor LightColor{}; // 0x8
        float IndirectLightingIntensity{}; // 0xC
        float VolumetricScatteringIntensity{}; // 0x10

        // Functions.
    };


}
