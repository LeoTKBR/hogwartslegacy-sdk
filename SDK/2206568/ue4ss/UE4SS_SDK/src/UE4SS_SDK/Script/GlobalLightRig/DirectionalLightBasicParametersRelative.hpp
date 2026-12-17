#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueBoolean.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueFloat.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightBasicParametersRelative
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FDirectionalLightBasicParametersRelative& operator=(const FDirectionalLightBasicParametersRelative& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_LightColor : 1{}; // 0x0 (0x1)
        uint8 padding_1 : 1{}; // 0x0 (0x2)
        uint8 padding_2 : 1{}; // 0x0 (0x4)
        uint8 padding_3 : 1{}; // 0x0 (0x8)
        uint8 padding_4 : 1{}; // 0x0 (0x10)
        uint8 padding_5 : 1{}; // 0x0 (0x20)
        uint8 padding_6 : 1{}; // 0x0 (0x40)
        uint8 padding_7 : 1{}; // 0x0 (0x80)
        uint8 padding_8[0x3]{}; // 0x1
        FAdjustedValueFloat Intensity{}; // 0x4
        FColor LightColor{}; // 0x24
        FAdjustedValueFloat Temperature{}; // 0x28
        FAdjustedValueBoolean bUseTemperature{}; // 0x48
        uint8 padding_9[0x3]{}; // 0x49
        FAdjustedValueFloat SpecularScale{}; // 0x4C
        FAdjustedValueFloat IndirectLightingIntensity{}; // 0x6C
        FAdjustedValueFloat VolumetricScatteringIntensity{}; // 0x8C
        FAdjustedValueFloat AtmosphereSunLightPriority{}; // 0xAC
        FAdjustedValueBoolean bPseudoLight{}; // 0xCC
        uint8 padding_10[0x3]{}; // 0xCD

        // Functions.
    };


}
