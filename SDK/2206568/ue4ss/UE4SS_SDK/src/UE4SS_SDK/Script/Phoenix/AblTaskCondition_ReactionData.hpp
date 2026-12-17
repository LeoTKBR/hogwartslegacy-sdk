#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskCondition.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblTaskCondition_ReactionData : public WSDK::UAblTaskCondition
    {
    public:
        // Properties.
        bool bCompareImpactDirectionWithActorForward{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float ImpactDotForwardMin{}; // 0x2C
        float ImpactDotForwardMax{}; // 0x30
        uint8 padding_2[0x4]{}; // 0x34
        FGameplayTagContainer RequiredMunitionTags{}; // 0x38
        FGameplayTagContainer UnallowedMunitionTags{}; // 0x58

        // Functions.
    };


}
