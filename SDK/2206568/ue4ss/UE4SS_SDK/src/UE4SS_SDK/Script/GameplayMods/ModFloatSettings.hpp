#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayMods/ModSettingsNumeric.hpp>

namespace WSDK
{
    // Super Size: 0x118
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    struct RC_UE4SS_SDK_API FModFloatSettings : public WSDK::FModSettingsNumeric
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x120;
        }

        FModFloatSettings& operator=(const FModFloatSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float FixedAmount{}; // 0x118
        uint8 padding_1[0x4]{}; // 0x11C

        // Functions.
    };


}
