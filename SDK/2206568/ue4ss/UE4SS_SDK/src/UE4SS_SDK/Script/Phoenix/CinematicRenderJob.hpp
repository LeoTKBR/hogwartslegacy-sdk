#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeInput.hpp>
#include <UE4SS_SDK/Script/Phoenix/CinematicAvatarSettings.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDefinitionName.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCinematicBatchHUD;

    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCinematicRenderJob
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FCinematicRenderJob& operator=(const FCinematicRenderJob& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Suffix{}; // 0x0
        FCinematicAvatarSettings AvatarOverrides{}; // 0x10
        FTimeInput TimeOfDayOverride{}; // 0x80
        uint8 padding_1[0x4]{}; // 0x8C
        FWeatherDefinitionName WeatherOverride{}; // 0x90
        TSubclassOf<UCinematicBatchHUD> Overlay{}; // 0xA0
        bool bIsDisabled{}; // 0xA8
        bool bAddToShotgun{}; // 0xA9
        bool bUseViewmodeUnlit{}; // 0xAA
        uint8 padding_2[0x5]{}; // 0xAB

        // Functions.
    };


}
