#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/EWeatherSurfaceCharacterFXParameters.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWeatherSurfaceCharacterFXParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FWeatherSurfaceCharacterFXParameter& operator=(const FWeatherSurfaceCharacterFXParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Parameter{}; // 0x0
        EWeatherSurfaceCharacterFXParameters Red{}; // 0x8
        EWeatherSurfaceCharacterFXParameters Green{}; // 0x9
        EWeatherSurfaceCharacterFXParameters Blue{}; // 0xA
        EWeatherSurfaceCharacterFXParameters Alpha{}; // 0xB
        bool bSetParameter{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD

        // Functions.
    };


}
