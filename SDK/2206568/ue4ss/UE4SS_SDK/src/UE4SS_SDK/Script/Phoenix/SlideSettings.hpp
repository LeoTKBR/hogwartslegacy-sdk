#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblReactionAbility;
    class UInteractionArchitectAsset;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSlideSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FSlideSettings& operator=(const FSlideSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UInteractionArchitectAsset* SlideReactionMunition{}; // 0x0
        FGameplayTagContainer SlideReactionTag{}; // 0x8
        TSubclassOf<UAblReactionAbility> SlideReactionAbility{}; // 0x28
        float SweepUpOffset{}; // 0x30
        float SweepRadius{}; // 0x34
        float SweepFallbackDist{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
