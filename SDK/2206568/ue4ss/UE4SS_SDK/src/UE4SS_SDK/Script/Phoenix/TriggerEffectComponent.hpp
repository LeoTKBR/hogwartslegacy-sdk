#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EObjectTypeQuery.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInteractiveAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAkAudioEvent;
    class UParticleSystem;
    class UParticleSystemComponent;
    class USpellToolRecord;

    // Super Size: 0x220
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UTriggerEffectComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        EInteractiveAction TriggerForEffect{}; // 0x218
        uint8 padding_1[0x7]{}; // 0x219
        USpellToolRecord* SpellToBeUsed{}; // 0x220
        float TimeBeforeTriggerStarts{}; // 0x228
        bool bUseSpellImpactFX{}; // 0x22C
        bool bUseSpellMuzzleFX{}; // 0x22D
        uint8 padding_2[0x2]{}; // 0x22E
        UParticleSystem* TriggerEffectVfx{}; // 0x230
        UAkAudioEvent* TriggerEffectSfx{}; // 0x238
        bool bAffectsSpecificActors{}; // 0x240
        uint8 padding_3[0x7]{}; // 0x241
        TArray<AActor*> ActorsToAffect{}; // 0x248
        bool bUseRadiusForEffect{}; // 0x258
        uint8 padding_4[0x3]{}; // 0x259
        float Radius{}; // 0x25C
        uint8 bIgnoreOwningActor : 1{}; // 0x260 (0x1)
        uint8 padding_5 : 1{}; // 0x260 (0x2)
        uint8 padding_6 : 1{}; // 0x260 (0x4)
        uint8 padding_7 : 1{}; // 0x260 (0x8)
        uint8 padding_8 : 1{}; // 0x260 (0x10)
        uint8 padding_9 : 1{}; // 0x260 (0x20)
        uint8 padding_10 : 1{}; // 0x260 (0x40)
        uint8 padding_11 : 1{}; // 0x260 (0x80)
        uint8 padding_12[0x7]{}; // 0x261
        TArray<TEnumAsByte<EObjectTypeQuery>> ObjectTypesToAffect{}; // 0x268
        uint8 padding_13[0x8]{}; // 0x278
        UParticleSystemComponent* ParticleSystemComponent{}; // 0x280
        uint8 padding_14[0x18]{}; // 0x288

        // Functions.
        void RemoveObjectTypeToAffect(TEnumAsByte<EObjectTypeQuery> ObjectType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TriggerEffectComponent:RemoveObjectTypeToAffect", 1)
            UE_COPY_PROPERTY_CUSTOM(ObjectType, TEnumAsByte<EObjectTypeQuery>, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddObjectTypeToAffect(TEnumAsByte<EObjectTypeQuery> ObjectType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TriggerEffectComponent:AddObjectTypeToAffect", 1)
            UE_COPY_PROPERTY_CUSTOM(ObjectType, TEnumAsByte<EObjectTypeQuery>, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
