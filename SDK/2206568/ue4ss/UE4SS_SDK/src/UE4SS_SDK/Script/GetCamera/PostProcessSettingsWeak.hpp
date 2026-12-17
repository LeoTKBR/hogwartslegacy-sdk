#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/GetCamera/PostProcessSettingsObjects.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x630 (unaligned: 0x630, alignment: 0x10)
    struct RC_UE4SS_SDK_API FPostProcessSettingsWeak
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x630;
        }

        FPostProcessSettingsWeak& operator=(const FPostProcessSettingsWeak& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPostProcessSettings PostProcessSettings{}; // 0x0
        FPostProcessSettingsObjects PostProcessSettingsObjects{}; // 0x5F0
        uint8 padding_1[0x8]{}; // 0x628

        // Functions.
    };


}
