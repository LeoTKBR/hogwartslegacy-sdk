#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityEventListener_Base.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticIDs.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbilityEventListener_ReduceCooldownOnDamage : public WSDK::URPGAbilityEventListener_Base
    {
    public:
        // Properties.
        FRuntimeFloatCurve TimePerDamage{}; // 0x28
        bool bCheckSpellGroup{}; // 0xB0
        TEnumAsByte<SocialSemanticIDs> SpellGroupName{}; // 0xB1
        uint8 padding_1[0x6]{}; // 0xB2

        // Functions.
        void OnDamageReceived(AActor* Target, AActor* Instigator, float Damage, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityEventListener_ReduceCooldownOnDamage:OnDamageReceived", 156)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Damage, float, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x14)
        }
    };


}
