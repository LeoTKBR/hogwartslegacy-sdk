#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionImpactData.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBossStates.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFlammableEnum.hpp>
#include <UE4SS_SDK/Script/Phoenix/EImpactTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMarkupType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENoiseSize.hpp>
#include <UE4SS_SDK/Script/Phoenix/EObjectSizeClass.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIHealthBarType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EWidgetType.hpp>
#include <UE4SS_SDK/Script/Phoenix/SavedMaterialsForMesh.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class UActorComponent;
    class UAkAudioEvent;
    class UAkComponent;
    class UGeometryCollection;
    class UMaterialPropertyData;
    class UObject;
    class UObjectStateDataContainerBase;
    class UObjectStateInfo;
    class UObjectStateInfoData;
    class UOdcObstacleComponent;
    class UParticleSystem;
    class UPhoenixPhysicalMaterial;
    class UPrimitiveComponent;
    class URepairInfo;
    class UStateEffectComponent;
    class UStaticMesh;
    class UVelocityTrackerComponent;

    // Super Size: 0x28
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UObjectStateInfo : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FMulticastScriptDelegate OnDestruct{}; // 0x30
        FMulticastScriptDelegate OnRepair{}; // 0x40
        FMulticastScriptDelegate OnHealthChanged{}; // 0x50
        FMulticastScriptDelegate OnActorDamaged{}; // 0x60
        FMulticastScriptDelegate OnEndAffectingSpells{}; // 0x70
        FMulticastScriptDelegate OnEpiskeyHealing{}; // 0x80
        FMulticastScriptDelegate OnActorRemoved{}; // 0x90
        FMulticastScriptDelegate InWaterChangedDelegate{}; // 0xA0
        EWidgetType WidgetType{}; // 0xB0
        uint8 padding_2[0x7F]{}; // 0xB1
        UMaterialPropertyData* MaterialPropertyData{}; // 0x130
        AActor* Actor{}; // 0x138
        TArray<FSavedMaterialsForMesh> SavedMaterialForMeshArray{}; // 0x140
        UObjectStateDataContainerBase* ObjectStateData{}; // 0x150
        uint8 padding_3[0x18]{}; // 0x158
        TArray<UActorComponent*> DynamicNavigationComponents{}; // 0x170
        UOdcObstacleComponent* OdcObstacleComponent{}; // 0x180
        URepairInfo* RepairInfo{}; // 0x188
        UOdcObstacleComponent* DynamicNavigationAreaObstacleComponent{}; // 0x190
        uint8 padding_4[0x48]{}; // 0x198

        // Functions.
        bool WillRevealThruWalls()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:WillRevealThruWalls", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool WillNearDeathKneel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:WillNearDeathKneel", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool WasOnFireWhenKilled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:WasOnFireWhenKilled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void UpdateUsability()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:UpdateUsability", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateActivation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:UpdateActivation", 0)
            UE_CALL_FUNCTION()
        }
        bool Unlock(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:Unlock", 5)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool TreatAsCharacterForDamage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:TreatAsCharacterForDamage", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool Thaw()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:Thaw", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool TakeDamageFromCharacterCollisions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:TakeDamageFromCharacterCollisions", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ShouldCreateCrimescene(AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:ShouldCreateCrimescene", 9)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void SetupSfx(UAkComponent* AkComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetupSfx", 8)
            UE_COPY_PROPERTY_CUSTOM(AkComponent, UAkComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUnusable(float RestoreUsabilityTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetUnusable", 4)
            UE_COPY_PROPERTY_CUSTOM(RestoreUsabilityTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTransformable(bool bTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetTransformable", 1)
            UE_COPY_PROPERTY_CUSTOM(bTransform, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTargetable(bool bTargetable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetTargetable", 1)
            UE_COPY_PROPERTY_CUSTOM(bTargetable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpecialTargetPerceptionActive(bool bActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetSpecialTargetPerceptionActive", 1)
            UE_COPY_PROPERTY_CUSTOM(bActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSizeClass(EObjectSizeClass NewSizeClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetSizeClass", 1)
            UE_COPY_PROPERTY_CUSTOM(NewSizeClass, EObjectSizeClass, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowTargetUI(bool ShowUI)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetShowTargetUI", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowUI, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSendTargetPriority(uint8 Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetSendTargetPriority", 1)
            UE_COPY_PROPERTY_CUSTOM(Priority, uint8, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRepairInPlace(bool bInPlace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetRepairInPlace", 1)
            UE_COPY_PROPERTY_CUSTOM(bInPlace, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRepairable(bool Repairable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetRepairable", 1)
            UE_COPY_PROPERTY_CUSTOM(Repairable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetProtectedFromDamageAndSpells(bool bInProtected, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetProtectedFromDamageAndSpells", 16)
            UE_COPY_PROPERTY_CUSTOM(bInProtected, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetPersistence(bool InPersistence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetPersistence", 1)
            UE_COPY_PROPERTY_CUSTOM(InPersistence, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPercentCharred(float PercentCharred)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetPercentCharred", 4)
            UE_COPY_PROPERTY_CUSTOM(PercentCharred, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMinOptimumAvatarDistance(float Distance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetMinOptimumAvatarDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMinDamageThreshold(float Threshold)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetMinDamageThreshold", 4)
            UE_COPY_PROPERTY_CUSTOM(Threshold, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaxOptimumAvatarDistance(float Distance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetMaxOptimumAvatarDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaterialSwapped(bool bInMaterialSwapped)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetMaterialSwapped", 1)
            UE_COPY_PROPERTY_CUSTOM(bInMaterialSwapped, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMarkupValue(EMarkupType MarkupType, float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetMarkupValue", 8)
            UE_COPY_PROPERTY_CUSTOM(MarkupType, EMarkupType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x4)
            UE_CALL_FUNCTION()
        }
        bool SetLocked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetLocked", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetJuggernaut(bool bInJuggernaut)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetJuggernaut", 1)
            UE_COPY_PROPERTY_CUSTOM(bInJuggernaut, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsABoss(bool bInIsABoss)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetIsABoss", 1)
            UE_COPY_PROPERTY_CUSTOM(bInIsABoss, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInWaterVolume(bool inWater)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetInWaterVolume", 1)
            UE_COPY_PROPERTY_CUSTOM(inWater, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInWater(bool inWater, AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetInWater", 16)
            UE_COPY_PROPERTY_CUSTOM(inWater, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetInvulnerableToDamage(bool Invulnerable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetInvulnerableToDamage", 1)
            UE_COPY_PROPERTY_CUSTOM(Invulnerable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetInvulnerable(float InInvulnerableTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetInvulnerable", 5)
            UE_COPY_PROPERTY_CUSTOM(InInvulnerableTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void SetImpulseIgnoreTime(float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetImpulseIgnoreTime", 4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetImmuneToSpells(bool bImmune)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetImmuneToSpells", 1)
            UE_COPY_PROPERTY_CUSTOM(bImmune, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetImmuneToGlacius(bool bImmune)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetImmuneToGlacius", 1)
            UE_COPY_PROPERTY_CUSTOM(bImmune, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetImmuneToEverythingExcept(FGameplayTagContainer& InImpactTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetImmuneToEverythingExcept", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InImpactTagContainer, FGameplayTagContainer, 0x0)
        }
        void SetHighlightWhenBroken(bool bHighlightWhenBroken)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetHighlightWhenBroken", 1)
            UE_COPY_PROPERTY_CUSTOM(bHighlightWhenBroken, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHidden(bool bHidden)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetHidden", 1)
            UE_COPY_PROPERTY_CUSTOM(bHidden, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHealthBarType(EUIHealthBarType InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetHealthBarType", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, EUIHealthBarType, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetHealth(float Amount, bool bIndicateHUD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetHealth", 6)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIndicateHUD, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x5)
        }
        void SetFragile(bool Fragile)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetFragile", 1)
            UE_COPY_PROPERTY_CUSTOM(Fragile, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetForceNotBroken(bool bNotBroken)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetForceNotBroken", 1)
            UE_COPY_PROPERTY_CUSTOM(bNotBroken, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetForceBroken(bool bBroken)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetForceBroken", 1)
            UE_COPY_PROPERTY_CUSTOM(bBroken, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFlammable(EFlammableEnum InFlammable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetFlammable", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlammable, EFlammableEnum, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetExplode(bool bInExplode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetExplode", 1)
            UE_COPY_PROPERTY_CUSTOM(bInExplode, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEquipped(bool bInEquipped)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetEquipped", 1)
            UE_COPY_PROPERTY_CUSTOM(bInEquipped, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDieInWater(bool DieInWater)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetDieInWater", 1)
            UE_COPY_PROPERTY_CUSTOM(DieInWater, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDestructibleMeshByName(FString& DestuctibleMeshName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetDestructibleMeshByName", 16)
            UE_COPY_PROPERTY_CUSTOM(DestuctibleMeshName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDestructibleGeometryCollection(UGeometryCollection* DestructibleGeometryCollection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetDestructibleGeometryCollection", 8)
            UE_COPY_PROPERTY_CUSTOM(DestructibleGeometryCollection, UGeometryCollection*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDestroyedBaseByName(FString& BaseName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetDestroyedBaseByName", 16)
            UE_COPY_PROPERTY_CUSTOM(BaseName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDestroyedBase(UStaticMesh* Base)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetDestroyedBase", 8)
            UE_COPY_PROPERTY_CUSTOM(Base, UStaticMesh*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDazed(bool bInDazed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetDazed", 1)
            UE_COPY_PROPERTY_CUSTOM(bInDazed, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDamagable(bool Damagable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetDamagable", 1)
            UE_COPY_PROPERTY_CUSTOM(Damagable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentlyTargeted(bool CurrentlyTargeted)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetCurrentlyTargeted", 1)
            UE_COPY_PROPERTY_CUSTOM(CurrentlyTargeted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCanHighlight(bool bCanHighlight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetCanHighlight", 1)
            UE_COPY_PROPERTY_CUSTOM(bCanHighlight, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCanBecomeMovable(bool bCanBecomeMovable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetCanBecomeMovable", 1)
            UE_COPY_PROPERTY_CUSTOM(bCanBecomeMovable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBlocking(bool bInBlocking)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetBlocking", 1)
            UE_COPY_PROPERTY_CUSTOM(bInBlocking, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBaseHealth(float Health)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:SetBaseHealth", 4)
            UE_COPY_PROPERTY_CUSTOM(Health, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void RestoreUsability(bool repeat)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:RestoreUsability", 1)
            UE_COPY_PROPERTY_CUSTOM(repeat, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RestoreMaterial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:RestoreMaterial", 0)
            UE_CALL_FUNCTION()
        }
        void Reset(bool bOriginalLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:Reset", 1)
            UE_COPY_PROPERTY_CUSTOM(bOriginalLocation, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool RepairChildren()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:RepairChildren", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void Repair(AActor* RepairInstigator, int32 Item, bool Aoe, bool InOriginalLocation, bool InAutoComplete)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:Repair", 15)
            UE_COPY_PROPERTY_CUSTOM(RepairInstigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Item, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Aoe, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InOriginalLocation, bool, 0xD)
            UE_COPY_PROPERTY_CUSTOM(InAutoComplete, bool, 0xE)
            UE_CALL_FUNCTION()
        }
        void RemoveMagicEffects(TArray<TSubclassOf<UStateEffectComponent>>& EffectTypeList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:RemoveMagicEffects", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EffectTypeList, TArray<TSubclassOf<UStateEffectComponent>>, 0x0)
        }
        void RemoveMagic()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:RemoveMagic", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveImmunity(FGameplayTagContainer& InImpactTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:RemoveImmunity", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InImpactTagContainer, FGameplayTagContainer, 0x0)
        }
        void RemoveImmuneUnlessCritical(FGameplayTagContainer& InImpactTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:RemoveImmuneUnlessCritical", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InImpactTagContainer, FGameplayTagContainer, 0x0)
        }
        void RemoveDeathFx()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:RemoveDeathFx", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveAllStateEffects()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:RemoveAllStateEffects", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveAllImmunity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:RemoveAllImmunity", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveAllImmuneUnlessCritical()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:RemoveAllImmuneUnlessCritical", 0)
            UE_CALL_FUNCTION()
        }
        static void RemoveActorMagicEffects(AActor* InActor, TArray<TSubclassOf<UStateEffectComponent>>& EffectTypeList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:RemoveActorMagicEffects", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EffectTypeList, TArray<TSubclassOf<UStateEffectComponent>>, 0x8)
        }
        void OnRepair__DelegateSignature(AActor* RepairedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:OnRepair__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(RepairedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnRemoved__DelegateSignature(AActor* DestroyedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:OnRemoved__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(DestroyedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMunitionImpactDamage(UObject* i_caller, FMunitionImpactData& miData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:OnMunitionImpactDamage", 248)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(miData, FMunitionImpactData, 0x8)
        }
        void OnHealthChanged__DelegateSignature(AActor* Target, float InHealthChange, bool bIndicateHUD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:OnHealthChanged__DelegateSignature", 13)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHealthChange, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIndicateHUD, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void OnEspiskeyHealing__DelegateSignature(AActor* Instigator, float InHealthChange, AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:OnEspiskeyHealing__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHealthChange, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnDestruct__DelegateSignature(AActor* DestroyedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:OnDestruct__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(DestroyedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCurtainRaised()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:OnCurtainRaised", 0)
            UE_CALL_FUNCTION()
        }
        void OnActorHit(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:OnActorHit", 164)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_VECTOR(NormalImpulse, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x1C)
        }
        void OnActorDamaged__DelegateSignature(AActor* Target, AActor* Instigator, float Damage, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:OnActorDamaged__DelegateSignature", 156)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Damage, float, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x14)
        }
        void NotifyCriticalHit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:NotifyCriticalHit", 0)
            UE_CALL_FUNCTION()
        }
        bool IsWaterproof()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsWaterproof", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsUsableWhenRepaired()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsUsableWhenRepaired", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsUsable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsUsable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsUnusable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsUnusable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsTransformable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsTransformable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsTargetableWhenBroken()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsTargetableWhenBroken", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsTargetable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsTargetable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSpecialTargetPerceptionActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsSpecialTargetPerceptionActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSimulatingPhysics()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsSimulatingPhysics", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsRevelioResource()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsRevelioResource", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsResurrecting()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsResurrecting", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsRepairInPlace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsRepairInPlace", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsRepairing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsRepairing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsRepairable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsRepairable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsProtectedFromDeath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsProtectedFromDeath", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsProtectedFromDamageAndSpells()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsProtectedFromDamageAndSpells", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsProtectedCompanion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsProtectedCompanion", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPointOnFire(FVector& Point, bool LimitToRing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsPointOnFire", 14)
            UE_COPY_PROPERTY_CUSTOM(LimitToRing, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Point, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xD)
        }
        bool IsPetrified()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsPetrified", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPartiallyBroken()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsPartiallyBroken", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsOnFire()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsOnFire", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsObstacleDisabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsObstacleDisabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsObjectTypeWater()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsObjectTypeWater", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsObjectTypePlant()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsObjectTypePlant", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsObjectTypeInanimate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsObjectTypeInanimate", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsObjectTypeAnimate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsObjectTypeAnimate", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsNoDamageBreakable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsNoDamageBreakable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsNearDeathKneeling()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsNearDeathKneeling", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsMovable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsMovable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsMounted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsMounted", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsMaterialSwapped()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsMaterialSwapped", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLocked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsLocked", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLevitating()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsLevitating", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInWaterVolume()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsInWaterVolume", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInWater()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsInWater", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInvulnerableToDamage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsInvulnerableToDamage", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInvulnerable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsInvulnerable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInteractive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsInteractive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInNeedOfRepair()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsInNeedOfRepair", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsImperiousControlled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsImperiousControlled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsImmuneToSpells()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsImmuneToSpells", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsImmuneToGlacius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsImmuneToGlacius", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsImmuneToFireDamage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsImmuneToFireDamage", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsHidden()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsHidden", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsHealthZero()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsHealthZero", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsHealthCritical(bool bIgnorePendingDamage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsHealthCritical", 2)
            UE_COPY_PROPERTY_CUSTOM(bIgnorePendingDamage, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsFrozen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsFrozen", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFreezable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsFreezable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFragile()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsFragile", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFlammable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsFlammable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFightClubOpponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsFightClubOpponent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsFallDamageDisabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsFallDamageDisabled", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsEquipped()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsEquipped", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDisillusioned()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsDisillusioned", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDead()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsDead", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDazed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsDazed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDamagableWhenFrozen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsDamagableWhenFrozen", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDamagableWhenCharred()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsDamagableWhenCharred", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDamagableInPieces()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsDamagableInPieces", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDamagable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsDamagable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCuttable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsCuttable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCursed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsCursed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCrucioed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsCrucioed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCommonBreakable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsCommonBreakable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCombatCursed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsCombatCursed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCharred()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsCharred", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsCharacterOnGroundWithHitResult(AActor* InActor, FHitResult& OutHitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsCharacterOnGroundWithHitResult", 145)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHitResult, FHitResult, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x90)
        }
        static bool IsCharacterOnGround(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsCharacterOnGround", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsBurning()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsBurning", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBrokenOrPartiallyBroken()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsBrokenOrPartiallyBroken", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBroken()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsBroken", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBlocking()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsBlocking", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBeingAffectedBySpells()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsBeingAffectedBySpells", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAWolf()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAWolf", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAWizard()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAWizard", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAwake()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAwake", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsATroll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsATroll", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsATransformedCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsATransformedCharacter", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAStudent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAStudent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAStation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAStation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsASpider()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsASpider", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsArrestoMomentumed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsArrestoMomentumed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsARagdoll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsARagdoll", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAProtectedCharacterWhichCannotDie()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAProtectedCharacterWhichCannotDie", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAProfessor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAProfessor", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAPortraitCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAPortraitCharacter", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAPlayer", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAPlant()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAPlant", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAnOppugnoTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAnOppugnoTarget", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAnInferi()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAnInferi", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAnEnvironment()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAnEnvironment", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAnEnemy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAnEnemy", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsANamedCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsANamedCharacter", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAMount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAMount", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAMagicalCreatureWhichCannotDie()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAMagicalCreatureWhichCannotDie", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAlly(AActor* ActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAlly", 9)
            UE_COPY_PROPERTY_CUSTOM(ActorPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsALeader()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsALeader", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAJuggernaut()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAJuggernaut", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAHouseElf()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAHouseElf", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAHobo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAHobo", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAGoblin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAGoblin", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAGhost()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsAGhost", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsADugbog()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsADugbog", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsADragon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsADragon", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsADarkWizard()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsADarkWizard", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsActorSimulatingPhysics(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsActorSimulatingPhysics", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsActorLeviosoActive(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsActorLeviosoActive", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsACreature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsACreature", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsACompanion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsACompanion", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsACharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsACharacter", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsACentaur()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsACentaur", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsABossCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsABossCharacter", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsABiped()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IsABiped", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void InWaterChangedDelegate__DelegateSignature(UObjectStateInfo* ObjectStateInfo, bool bOldInWater)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:InWaterChangedDelegate__DelegateSignature", 9)
            UE_COPY_PROPERTY_CUSTOM(ObjectStateInfo, UObjectStateInfo*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bOldInWater, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        bool IgnoreMunitionImpactEvents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IgnoreMunitionImpactEvents", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IgnoreLimitedCountRules()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IgnoreLimitedCountRules", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IgnoreActorHitEvents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:IgnoreActorHitEvents", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasStateEffect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:HasStateEffect", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasOnFireDoT()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:HasOnFireDoT", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasBecomeMovable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:HasBecomeMovable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasAffectingSpells()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:HasAffectingSpells", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetWetness()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetWetness", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UVelocityTrackerComponent* GetVelocityTracker()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetVelocityTracker", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UVelocityTrackerComponent*, 0x0)
        }
        float GetUIHealthPercent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetUIHealthPercent", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FName GetType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetType", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        static float GetTodaysPlayerGainedSoCapCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetTodaysPlayerGainedSoCapCount", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetStudentsInInfirmary()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetStudentsInInfirmary", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetStartAsleep()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetStartAsleep", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetSizeClassOnFireDestroyedDamage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetSizeClassOnFireDestroyedDamage", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        TSubclassOf<AMunitionType_Base> GetSizeClassOnFireDestroyedAOE()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetSizeClassOnFireDestroyedAOE", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSubclassOf<AMunitionType_Base>, 0x0)
        }
        float GetSizeClassFireDamageMultiplier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetSizeClassFireDamageMultiplier", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        EObjectSizeClass GetSizeClass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetSizeClass", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EObjectSizeClass, 0x0)
        }
        bool GetShowTargetUI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetShowTargetUI", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        uint8 GetSendTargetPriority()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetSendTargetPriority", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x0)
        }
        float GetRawCurrentHealth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetRawCurrentHealth", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetRagdollInfo(FVector& Location, FVector& Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetRagdollInfo", 25)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Velocity, FVector, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        FName GetRagdollBoneName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetRagdollBoneName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        static float GetPlayerPottedPlants()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetPlayerPottedPlants", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetPlayerFriendsCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetPlayerFriendsCount", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetPlayerEnemiesCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetPlayerEnemiesCount", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetPlayerConsecutiveEnemyHits()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetPlayerConsecutiveEnemyHits", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetPlayerCompletedFactSheets()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetPlayerCompletedFactSheets", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetPersistence()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetPersistence", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetPercentCharred()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetPercentCharred", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static UObjectStateInfoData* GetObjectStateInfoData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetObjectStateInfoData", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObjectStateInfoData*, 0x0)
        }
        ENoiseSize GetObjectNoiseSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetObjectNoiseSize", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ENoiseSize, 0x0)
        }
        static float GetNormalHarvestCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetNormalHarvestCount", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static void GetNonScaledActorBounds(AActor* InActor, bool bOnlyCollidingComponents, FVector& Origin, FVector& BoxExtent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetNonScaledActorBounds", 36)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bOnlyCollidingComponents, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Origin, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(BoxExtent, FVector, 0x18)
        }
        bool GetNeverAffectNavmesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetNeverAffectNavmesh", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetNavOverrideMobilityCheck()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetNavOverrideMobilityCheck", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetMinOptimumAvatarDistance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetMinOptimumAvatarDistance", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMinDamageThreshold()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetMinDamageThreshold", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMaxOptimumAvatarDistance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetMaxOptimumAvatarDistance", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMaxHealth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetMaxHealth", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UMaterialPropertyData* GetMaterialPropertyData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetMaterialPropertyData", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialPropertyData*, 0x0)
        }
        float GetMass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetMass", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetMarkupValue(EMarkupType MarkupType, float& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetMarkupValue", 9)
            UE_COPY_PROPERTY_CUSTOM(MarkupType, EMarkupType, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, float, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        float GetLockValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetLockValue", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetLevel", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetLastDamageInReactionAdjustment()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetLastDamageInReactionAdjustment", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetKilledWithAvadaKedavra()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetKilledWithAvadaKedavra", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        EImpactTypes GetImpactType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetImpactType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EImpactTypes, 0x0)
        }
        UAkAudioEvent* GetHitSfx()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetHitSfx", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAkAudioEvent*, 0x0)
        }
        float GetHealthPercentage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetHealthPercentage", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        EUIHealthBarType GetHealthBarType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetHealthBarType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EUIHealthBarType, 0x0)
        }
        float GetHealth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetHealth", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetFrozenDamageMultiplier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetFrozenDamageMultiplier", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetFireDamagePerSecond()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetFireDamagePerSecond", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetFireDamageFloor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetFireDamageFloor", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UAkAudioEvent* GetFastSfx()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetFastSfx", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAkAudioEvent*, 0x0)
        }
        bool GetDisplayDamage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetDisplayDamage", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UStaticMesh* GetDestroyedBase()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetDestroyedBase", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UStaticMesh*, 0x0)
        }
        FName GetDbVoiceId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetDbVoiceId", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetDbTypeId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetDbTypeId", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetDbSubtypeID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetDbSubtypeID", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetDbPersistentId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetDbPersistentId", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetDbLookId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetDbLookId", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetDbId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetDbId", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetDbGenderId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetDbGenderId", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetDbEmoteVoiceId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetDbEmoteVoiceId", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetDbClassId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetDbClassId", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        static float GetCursedEnemyCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetCursedEnemyCount", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetCurrentlyTargeted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetCurrentlyTargeted", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static float GetCurrentItemEffectiveness()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetCurrentItemEffectiveness", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static UPhoenixPhysicalMaterial* GetComponentPhoenixPhysicalMaterial(UPrimitiveComponent* InPrimComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetComponentPhoenixPhysicalMaterial", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InPrimComponent, UPrimitiveComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPhoenixPhysicalMaterial*, 0x8)
        }
        float GetCompanionLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetCompanionLevel", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetCharredDamageMultiplier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetCharredDamageMultiplier", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetBrokenPieceLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetBrokenPieceLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        EBossStates GetBossState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetBossState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EBossStates, 0x0)
        }
        float GetBaseHealth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetBaseHealth", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetActorMass(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetActorMass", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static UPrimitiveComponent* GetActorMainPrimitiveComponent(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetActorMainPrimitiveComponent", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPrimitiveComponent*, 0x8)
        }
        static EImpactTypes GetActorImpactType(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetActorImpactType", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EImpactTypes, 0x8)
        }
        AActor* GetActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:GetActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        void ForceBreak(float InScale, bool InRestoreBroken)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:ForceBreak", 5)
            UE_COPY_PROPERTY_CUSTOM(InScale, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRestoreBroken, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void ForceAsleep()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:ForceAsleep", 0)
            UE_CALL_FUNCTION()
        }
        void ExtendNearDeathKneel(float KneelTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:ExtendNearDeathKneel", 4)
            UE_COPY_PROPERTY_CUSTOM(KneelTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndAffectingSpells__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:EndAffectingSpells__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        bool EndAffectingSpells()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:EndAffectingSpells", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        AActor* DropLootContainer(FVector InLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:DropLootContainer", 24)
            UE_COPY_VECTOR(InLocation, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x10)
        }
        AActor* DropCooldownPickup(FVector InLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:DropCooldownPickup", 24)
            UE_COPY_VECTOR(InLocation, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x10)
        }
        bool DoHealing(float Amount, AActor* InInstigator, UPrimitiveComponent* PrimComp, int32 Item, bool bAoe, bool InOriginalLocation, bool InAutoComplete)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:DoHealing", 32)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PrimComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Item, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bAoe, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(InOriginalLocation, bool, 0x1D)
            UE_COPY_PROPERTY_CUSTOM(InAutoComplete, bool, 0x1E)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1F)
        }
        bool DoFireDamage(float Amount, AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:DoFireDamage", 17)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool DoesExplode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:DoesExplode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void DisableObjectState(bool bInDisabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:DisableObjectState", 1)
            UE_COPY_PROPERTY_CUSTOM(bInDisabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static void DisableFallDamage(bool bDisable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:DisableFallDamage", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_COPY_PROPERTY_CUSTOM(bDisable, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableDamageMods(bool bDisable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:DisableDamageMods", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_COPY_PROPERTY_CUSTOM(bDisable, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        bool DiesInWater()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:DiesInWater", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void DelayedRestoreUsability(float Delay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:DelayedRestoreUsability", 4)
            UE_COPY_PROPERTY_CUSTOM(Delay, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void DelayedRestoreBroken(float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:DelayedRestoreBroken", 4)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void DelayedForceBreak(float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:DelayedForceBreak", 4)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void DelayDropLootContainer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:DelayDropLootContainer", 0)
            UE_CALL_FUNCTION()
        }
        bool DecreaseWetness(float Amount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:DecreaseWetness", 5)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool DecreaseFire(float Amount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:DecreaseFire", 5)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void Deactivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:Deactivate", 0)
            UE_CALL_FUNCTION()
        }
        void DamageInPieces(float InImpulseStr, float InDamage, FVector& InHitLocation, FVector& InHitDirection, float InRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:DamageInPieces", 36)
            UE_COPY_PROPERTY_CUSTOM(InImpulseStr, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDamage, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InRadius, float, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHitLocation, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(InHitDirection, FVector, 0x14)
        }
        void CreateNoise(ENoiseSize NoiseSize, FVector& NoiseLocation, AActor* NoiseInstigator, FGameplayTagContainer EventContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:CreateNoise", 56)
            UE_COPY_PROPERTY_CUSTOM(NoiseSize, ENoiseSize, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NoiseInstigator, AActor*, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, EventContainer.GameplayTags, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, EventContainer.ParentTags, 0x18, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NoiseLocation, FVector, 0x4)
        }
        void ClearInvulnerable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:ClearInvulnerable", 0)
            UE_CALL_FUNCTION()
        }
        void ClearImmuneToEverythingExcept()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:ClearImmuneToEverythingExcept", 0)
            UE_CALL_FUNCTION()
        }
        void ClearCurrentVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:ClearCurrentVelocity", 0)
            UE_CALL_FUNCTION()
        }
        static void ClearCooldownPickupTargets()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:ClearCooldownPickupTargets", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_CALL_STATIC_FUNCTION()
        }
        void CheckObstacleSetup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:CheckObstacleSetup", 0)
            UE_CALL_FUNCTION()
        }
        bool CanHighlightWhenBroken()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:CanHighlightWhenBroken", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanHighlight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:CanHighlight", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanBeRepaired()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:CanBeRepaired", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanBecomeMovable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:CanBecomeMovable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void BreakStaticDestructibleMesh(float InImpulseStr, FVector& InHitLocation, FVector& InHitDirection, UParticleSystem* InDestroyEffects, float InEffectRadius, float InRadius, float AdditionalDestructionForce, float AngularForceMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:BreakStaticDestructibleMesh", 56)
            UE_COPY_PROPERTY_CUSTOM(InImpulseStr, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDestroyEffects, UParticleSystem*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InEffectRadius, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(InRadius, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(AdditionalDestructionForce, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(AngularForceMultiplier, float, 0x34)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHitLocation, FVector, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(InHitDirection, FVector, 0x10)
        }
        void BecomeMovable(bool bBecomeMovable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:BecomeMovable", 1)
            UE_COPY_PROPERTY_CUSTOM(bBecomeMovable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool AdjustHealth(float change, bool bIndicateHUD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:AdjustHealth", 6)
            UE_COPY_PROPERTY_CUSTOM(change, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIndicateHUD, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x5)
        }
        void AddImmunity(FGameplayTagContainer& InImpactTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:AddImmunity", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InImpactTagContainer, FGameplayTagContainer, 0x0)
        }
        void AddImmuneUnlessCritical(FGameplayTagContainer& InImpactTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:AddImmuneUnlessCritical", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InImpactTagContainer, FGameplayTagContainer, 0x0)
        }
        static void AddCooldownPickupTarget(FVector& InTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:AddCooldownPickupTarget", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTarget, FVector, 0x0)
        }
        static void ActorStopSimulatingPhysics(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:ActorStopSimulatingPhysics", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ActorStartSimulatingPhysics(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:ActorStartSimulatingPhysics", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void ActorHitShake(float Damage, FVector& ImpactLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:ActorHitShake", 16)
            UE_COPY_PROPERTY_CUSTOM(Damage, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactLocation, FVector, 0x4)
        }
        void Activate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInfo:Activate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
