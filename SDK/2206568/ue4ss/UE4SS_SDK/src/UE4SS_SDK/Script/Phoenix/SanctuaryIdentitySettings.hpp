#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/SanctuaryIdentityDayNightSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/SanctuaryIdentityGlobalLightingSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/SanctuaryIdentityRenderSettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x680 (unaligned: 0x680, alignment: 0x10)
    struct RC_UE4SS_SDK_API FSanctuaryIdentitySettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x680;
        }

        FSanctuaryIdentitySettings& operator=(const FSanctuaryIdentitySettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSanctuaryIdentityDayNightSettings DayNightSettings{}; // 0x0
        FSanctuaryIdentityGlobalLightingSettings GlobalLightingSettings{}; // 0x20
        FSanctuaryIdentityRenderSettings RenderSettings{}; // 0x28
        FPostProcessSettings PostProcessSettings{}; // 0x90

        // Functions.
    };


}
