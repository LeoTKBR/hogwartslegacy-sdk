#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayMods/EPostCalculationRoundingType.hpp>
#include <UE4SS_SDK/Script/GameplayMods/GameplayPropertyNumeric.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGameplayProperty_Int : public WSDK::FGameplayPropertyNumeric
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FGameplayProperty_Int& operator=(const FGameplayProperty_Int& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Current{}; // 0x50
        int32 Base{}; // 0x54
        int32 Min{}; // 0x58
        int32 Max{}; // 0x5C
        EPostCalculationRoundingType RoundingType{}; // 0x60
        uint8 padding_1[0x1F]{}; // 0x61

        // Functions.
    };


}
