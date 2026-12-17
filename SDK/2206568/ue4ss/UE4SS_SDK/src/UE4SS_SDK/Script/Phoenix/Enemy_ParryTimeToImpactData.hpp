#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryButtonPressed.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryCounterStepDirection.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryCounterStyle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryCounterType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryDodgeStyle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryResponseType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_ParryTimeToImpactData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FEnemy_ParryTimeToImpactData& operator=(const FEnemy_ParryTimeToImpactData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float TimeToImpact{}; // 0x0
        int32 WindowID{}; // 0x4
        FGameplayTagContainer MunitionTagContainer{}; // 0x8
        bool bUnblockable{}; // 0x28
        bool bPerfect{}; // 0x29
        EEnemy_ParryCounterType CounterType{}; // 0x2A
        EEnemy_ParryResponseType ResponseType{}; // 0x2B
        EEnemy_ParryCounterStepDirection CounterStepDirection{}; // 0x2C
        EEnemy_ParryCounterStyle CounterStyle{}; // 0x2D
        EEnemy_ParryDodgeStyle DodgeStyle{}; // 0x2E
        EEnemy_ParryButtonPressed ButtonPressed{}; // 0x2F

        // Functions.
    };


}
