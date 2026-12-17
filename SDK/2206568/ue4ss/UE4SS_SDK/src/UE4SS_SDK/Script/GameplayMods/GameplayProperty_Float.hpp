#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayMods/GameplayPropertyNumeric.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGameplayProperty_Float : public WSDK::FGameplayPropertyNumeric
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FGameplayProperty_Float& operator=(const FGameplayProperty_Float& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Current{}; // 0x50
        float Base{}; // 0x54
        float Min{}; // 0x58
        float Max{}; // 0x5C
        uint8 padding_1[0x30]{}; // 0x60

        // Functions.
    };


}
