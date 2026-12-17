#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/MasterTickThrottler/MasterTickThrottlerSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixBudgetedActor.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ASpellTool;
    class UAnimationComponent;
    class UCapsuleComponent;
    class UPropOwl_AnimInstance;
    class USkeletalMeshComponent;
    class USpellToolRecord;

    // Super Size: 0x268
    // Size: 0x398 (unaligned: 0x398, alignment: 0x8)
    class RC_UE4SS_SDK_API APropOwl : public WSDK::APhoenixBudgetedActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x268
        UCapsuleComponent* CapsuleComponent{}; // 0x270
        USkeletalMeshComponent* SkeletalMeshComponent{}; // 0x278
        UAnimationComponent* AnimationComponent{}; // 0x280
        bool EnableSpellReaction{}; // 0x288
        bool EnableImpactReaction{}; // 0x289
        uint8 padding_2[0x2]{}; // 0x28A
        float ImpactReactionRange{}; // 0x28C
        bool EnableLookAt{}; // 0x290
        uint8 padding_3[0x3]{}; // 0x291
        float MaxLookAtDistance{}; // 0x294
        float MaxLookAtAngle{}; // 0x298
        bool CanSleep{}; // 0x29C
        uint8 padding_4[0x3]{}; // 0x29D
        float SleepingProbability{}; // 0x2A0
        float MinStanceSwitchTime{}; // 0x2A4
        TSet<FGameplayTag> IgnoredMunitionTags{}; // 0x2A8
        TSet<FName> IgnoredSpellNames{}; // 0x2F8
        FMasterTickThrottlerSettings TickThrottlerSettings{}; // 0x348
        UPropOwl_AnimInstance* AnimInstance{}; // 0x370
        uint8 padding_5[0x20]{}; // 0x378

        // Functions.
        void StartReaction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PropOwl:StartReaction", 0)
            UE_CALL_FUNCTION()
        }
        void OnHitBySpell(ASpellTool* SpellTool, AActor* InInstigator, USpellToolRecord* SpellToolRecord, FName SpellType, FHitResult& Hit, FVector& ImpactDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PropOwl:OnHitBySpell", 180)
            UE_COPY_PROPERTY_CUSTOM(SpellTool, ASpellTool*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SpellType, FName, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactDirection, FVector, 0xA8)
        }
        void EndReaction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PropOwl:EndReaction", 0)
            UE_CALL_FUNCTION()
        }
    };


}
