#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHealthThreshold
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FHealthThreshold& operator=(const FHealthThreshold& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float HealthValue{}; // 0x0
        bool bHealthValueIsPercent{}; // 0x4
        bool bDamageStop{}; // 0x5
        uint8 padding_1[0x2]{}; // 0x6
        float DamageStopTime{}; // 0x8
        bool bShowInUI{}; // 0xC
        uint8 padding_2[0x3]{}; // 0xD
        FGameplayTagContainer ImpactTagContainer{}; // 0x10
        uint8 padding_3[0x8]{}; // 0x30

        // Functions.
    };


}
