#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Phoenix/HitTrackerTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityEventListener.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGHitTracker.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class AWandTool;

    // Super Size: 0x98
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbilityEventListener_OnTargetHitWithSpells : public WSDK::URPGAbilityEventListener
    {
    public:
        // Properties.
        HitTrackerTypes TargetChainRule{}; // 0x98
        HitTrackerTypes SpellChainRule{}; // 0x99
        bool bResetOnBeingHit{}; // 0x9A
        bool bResetOnFailedSpell{}; // 0x9B
        float MaxTimeBetweenHits{}; // 0x9C
        bool bChanceBased{}; // 0xA0
        uint8 padding_1[0x3]{}; // 0xA1
        int32 NumRequiredHits{}; // 0xA4
        FRuntimeFloatCurve TriggerChance{}; // 0xA8
        uint8 padding_2[0x8]{}; // 0x130
        TArray<FRPGHitTracker> TrackedHits{}; // 0x138
        AWandTool* Wand{}; // 0x148

        // Functions.
        void OnDamageReceived(AActor* Target, AActor* Instigator, float Damage, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityEventListener_OnTargetHitWithSpells:OnDamageReceived", 156)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Damage, float, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x14)
        }
    };


}
