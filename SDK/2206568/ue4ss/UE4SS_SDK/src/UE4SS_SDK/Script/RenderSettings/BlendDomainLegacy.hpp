#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomainIndoorsOutdoorsCurve.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomainNormalizedTimeCurve.hpp>
#include <UE4SS_SDK/Script/RenderSettings/EBlendDomainDayNight.hpp>
#include <UE4SS_SDK/Script/RenderSettings/EBlendDomainIndoorsOutdoors.hpp>
#include <UE4SS_SDK/Script/RenderSettings/EBlendDomainLightingMode.hpp>
#include <UE4SS_SDK/Script/RenderSettings/EBlendDomainOvercast.hpp>
#include <UE4SS_SDK/Script/RenderSettings/ERenderSettingsIndoorsType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBlendDomainLegacy
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FBlendDomainLegacy& operator=(const FBlendDomainLegacy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        EBlendDomainIndoorsOutdoors IndoorsOutdoorsBlend{}; // 0x8
        ERenderSettingsIndoorsType IndoorsType{}; // 0x9
        EBlendDomainDayNight DayNightBlend{}; // 0xA
        EBlendDomainOvercast OvercastClearBlend{}; // 0xB
        EBlendDomainLightingMode LightingMode{}; // 0xC
        uint8 padding_2[0x3]{}; // 0xD
        FBlendDomainNormalizedTimeCurve NormalizedTimeBlend{}; // 0x10
        FBlendDomainIndoorsOutdoorsCurve IndoorsOutdoorsBlendCurve{}; // 0x20

        // Functions.
    };


}
