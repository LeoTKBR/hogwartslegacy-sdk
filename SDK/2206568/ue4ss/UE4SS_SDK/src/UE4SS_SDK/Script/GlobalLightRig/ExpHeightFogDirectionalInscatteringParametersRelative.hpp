#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueFloat.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB4 (unaligned: 0xB4, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExpHeightFogDirectionalInscatteringParametersRelative
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB4;
        }

        FExpHeightFogDirectionalInscatteringParametersRelative& operator=(const FExpHeightFogDirectionalInscatteringParametersRelative& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_DirectionalInscatteringColor : 1{}; // 0x0 (0x1)
        uint8 padding_1 : 1{}; // 0x0 (0x2)
        uint8 padding_2 : 1{}; // 0x0 (0x4)
        uint8 padding_3 : 1{}; // 0x0 (0x8)
        uint8 padding_4 : 1{}; // 0x0 (0x10)
        uint8 padding_5 : 1{}; // 0x0 (0x20)
        uint8 padding_6 : 1{}; // 0x0 (0x40)
        uint8 padding_7 : 1{}; // 0x0 (0x80)
        uint8 padding_8[0x3]{}; // 0x1
        FAdjustedValueFloat DirectionalInscatteringExponent{}; // 0x4
        FAdjustedValueFloat DirectionalInscatteringStartDistance{}; // 0x24
        FLinearColor DirectionalInscatteringColor{}; // 0x44
        FAdjustedValueFloat DirectionalInscatteringIntensity{}; // 0x54
        FAdjustedValueFloat DirectionalInscatteringSaturation{}; // 0x74
        FAdjustedValueFloat DirectionalInscatteringColorDirLightLuminanceModulate{}; // 0x94

        // Functions.
    };


}
