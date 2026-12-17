#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FQueueReactionParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FQueueReactionParams& operator=(const FQueueReactionParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Duration{}; // 0x0
        FVector ImpactDirection{}; // 0x4
        FVector ImpactLocation{}; // 0x10
        FVector InitialVelocity{}; // 0x1C
        FVector TargetPosition{}; // 0x28
        FVector TargetDirection{}; // 0x34
        TWeakObjectPtr<AActor> Instigator{}; // 0x40
        TWeakObjectPtr<AActor> TargetActor{}; // 0x48
        bool bActiveAbilityOwnsPassives{}; // 0x50
        uint8 padding_1[0x7]{}; // 0x51
        FGameplayTagContainer MunitionTags{}; // 0x58

        // Functions.
    };


}
