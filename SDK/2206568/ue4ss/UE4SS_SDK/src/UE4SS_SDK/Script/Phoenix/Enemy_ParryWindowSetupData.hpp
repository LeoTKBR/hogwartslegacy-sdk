#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryCounterStepDirection.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryCounterStyle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryCounterType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryDodgeStyle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryResponseType.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_ParryWindowSetupData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FEnemy_ParryWindowSetupData& operator=(const FEnemy_ParryWindowSetupData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bShowUI{}; // 0x0
        bool bPersistPastImpact{}; // 0x1
        bool bDilateLeadIn{}; // 0x2
        bool bDilateRelease{}; // 0x3
        bool bTargetIsPlayer{}; // 0x4
        bool bTargetIsOnMount{}; // 0x5
        uint8 padding_1[0x2]{}; // 0x6
        AActor* TargetPtr{}; // 0x8
        float LeadIn{}; // 0x10
        float ToRelease{}; // 0x14
        bool bUnblockable{}; // 0x18
        uint8 padding_2[0x3]{}; // 0x19
        float Perfect{}; // 0x1C
        float AbortDistance{}; // 0x20
        EEnemy_ParryCounterType CounterType{}; // 0x24
        EEnemy_ParryResponseType ResponseType{}; // 0x25
        EEnemy_ParryCounterStepDirection CounterStepDirection{}; // 0x26
        EEnemy_ParryCounterStyle CounterStyle{}; // 0x27
        EEnemy_ParryDodgeStyle DodgeStyle{}; // 0x28
        bool bManuallyLaunchedProjectile{}; // 0x29
        uint8 padding_3[0x6]{}; // 0x2A

        // Functions.
    };


}
