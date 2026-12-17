#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCharacterLightRigAdjustments
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FCharacterLightRigAdjustments& operator=(const FCharacterLightRigAdjustments& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        float IntensityMod{}; // 0x8
        float TemperatureMod{}; // 0xC
        float DayNightLerp{}; // 0x10
        bool bIntensityMod{}; // 0x14
        bool bOverrideTemperatureMod{}; // 0x15
        bool bOverrideDayNightLerp{}; // 0x16
        uint8 padding_1[0x1]{}; // 0x17

        // Functions.
    };


}
