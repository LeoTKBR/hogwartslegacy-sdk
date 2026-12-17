#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/GameplayMods/EInputModType.hpp>
#include <UE4SS_SDK/Script/GameplayMods/EPropModCalculationType.hpp>
#include <UE4SS_SDK/Script/GameplayMods/ETimeBasedEffectType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    struct RC_UE4SS_SDK_API FModSettingsNumeric
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x118;
        }

        FModSettingsNumeric& operator=(const FModSettingsNumeric& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EPropModCalculationType CalculationType{}; // 0x0
        ETimeBasedEffectType TimeBasedEffect{}; // 0x1
        EInputModType ExternalInputEffect{}; // 0x2
        uint8 padding_1[0x5]{}; // 0x3
        FRuntimeFloatCurve TimeCurve{}; // 0x8
        FRuntimeFloatCurve InputCurve{}; // 0x90

        // Functions.
    };


}
