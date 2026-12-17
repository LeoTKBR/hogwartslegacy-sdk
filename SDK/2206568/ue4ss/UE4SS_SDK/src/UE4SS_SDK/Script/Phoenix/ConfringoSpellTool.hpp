#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceSpellTool.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class UInteractionArchitectAsset;
    class UObject;

    // Super Size: 0x870
    // Size: 0x998 (unaligned: 0x998, alignment: 0x8)
    class RC_UE4SS_SDK_API AConfringoSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        float CharacterThrowRadius{}; // 0x870
        float TargetPhysicsImpulse{}; // 0x874
        float BasePhysicsImpulse{}; // 0x878
        float MassScaledPhysicsImpulse{}; // 0x87C
        float BaseTorque{}; // 0x880
        float MassScaleTorque{}; // 0x884
        float CharacterBasePhysicsImpulse{}; // 0x888
        float CharacterMassScaledPhysicsImpulse{}; // 0x88C
        float CharacterBaseTorque{}; // 0x890
        float CharacterMassScaleTorque{}; // 0x894
        int32 ObjectTargetingPercent{}; // 0x898
        float ObjectMaxVelocity{}; // 0x89C
        float AOECharacterDamage{}; // 0x8A0
        float AOEObjectDamage{}; // 0x8A4
        float UpgradeCharacterDamage{}; // 0x8A8
        float UpgradeObjectDamage{}; // 0x8AC
        float UpgradeCharacterThrowRadius{}; // 0x8B0
        float UpgradeTargetPhysicsImpulse{}; // 0x8B4
        float UpgradeBasePhysicsImpulse{}; // 0x8B8
        float UpgradeMassScaledPhysicsImpulse{}; // 0x8BC
        float UpgradeCharacterBasePhysicsImpulse{}; // 0x8C0
        float UpgradeCharacterMassScaledPhysicsImpulse{}; // 0x8C4
        int32 UpgradeObjectTargetingPercent{}; // 0x8C8
        float UpgradeObjectMaxVelocity{}; // 0x8CC
        float UpgradeAOECharacterDamage{}; // 0x8D0
        float UpgradeAOEObjectDamage{}; // 0x8D4
        bool DamageCaster{}; // 0x8D8
        bool bCurseTarget{}; // 0x8D9
        uint8 padding_1[0x6]{}; // 0x8DA
        FGameplayTagContainer AOEMunitionTagContainer{}; // 0x8E0
        UInteractionArchitectAsset* AOEMunitionDataAsset{}; // 0x900
        UClass* DecalComponent{}; // 0x908
        float ThrowTargetHalfAngle{}; // 0x910
        float ThrowTargetAngleZ{}; // 0x914
        bool Taboo{}; // 0x918
        uint8 padding_2[0x3]{}; // 0x919
        float ThrowMinZThreshold{}; // 0x91C
        float ThrowMaxZThreshold{}; // 0x920
        float BurnRateScale{}; // 0x924
        float TalentBombardaCooldownRecovery{}; // 0x928
        int32 TalentRecoveryCharacterNum{}; // 0x92C
        float TalentProjectileDistance{}; // 0x930
        float TalentProjectileIgnoreNearDistance{}; // 0x934
        float TalentProjectileDelay{}; // 0x938
        float TalentProjectileDamage{}; // 0x93C
        int32 TalentProjectileCount{}; // 0x940
        int32 TalentProjectileTargetHalfAngleXY{}; // 0x944
        TSubclassOf<AMunitionType_Base> TalentProjectileMunition{}; // 0x948
        float MinDamageDealt{}; // 0x950
        float MaxDamageDealt{}; // 0x954
        float MinDamageDealtCharacter{}; // 0x958
        float MaxDamageDealtCharacter{}; // 0x95C
        float MinDamageTaken{}; // 0x960
        float MaxDamageTaken{}; // 0x964
        float MinDamageTakenCharacter{}; // 0x968
        float MaxDamageTakenCharacter{}; // 0x96C
        TSubclassOf<AMunitionType_Base> OpportunityWindowAOEMunition{}; // 0x970
        uint8 padding_3[0x20]{}; // 0x978

        // Functions.
        float GetExplosionRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConfringoSpellTool:GetExplosionRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void AddOnFireDoT(AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConfringoSpellTool:AddOnFireDoT", 8)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
