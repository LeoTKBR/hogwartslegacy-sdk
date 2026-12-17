#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarBool.hpp>
#include <UE4SS_SDK/Script/GameplayMods/SelectableName.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHeadTrackingState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELeftArmState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERightArmState.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/ItemProperties.hpp>
#include <UE4SS_SDK/Script/Toolset/Tool.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ACharacter;
    class AMunitionType_Base;
    class UInventoryItemToolRecord;
    class UObject;

    // Super Size: 0x2E0
    // Size: 0x430 (unaligned: 0x430, alignment: 0x8)
    class RC_UE4SS_SDK_API AInventoryItemTool : public WSDK::ATool
    {
    public:
        // Properties.
        FInventoryResult InventoryResult{}; // 0x2E0
        FItemProperties ItemProperties{}; // 0x368
        bool bTriggerAbilityOnConsume{}; // 0x3D4
        uint8 padding_1[0x3]{}; // 0x3D5
        FSelectableName CustomAbilityName{}; // 0x3D8
        UClass* UseItemAbility{}; // 0x3E0
        UClass* EquipItemAbility{}; // 0x3E8
        UClass* HoldItemAbility{}; // 0x3F0
        UClass* HandOnlyItemAbility{}; // 0x3F8
        TEnumAsByte<ELeftArmState::Type> LeftArmState{}; // 0x400
        TEnumAsByte<ERightArmState::Type> RightArmState{}; // 0x401
        TEnumAsByte<EHeadTrackingState::Type> HeadTrackingState{}; // 0x402
        bool bDisableRiderHandIK{}; // 0x403
        float MinUsageTime{}; // 0x404
        float MaxUsageTime{}; // 0x408
        float UnEquipTimer{}; // 0x40C
        bool bStartUnequipTimerOnConsume{}; // 0x410
        bool bAllowUseWhenCountIsZero{}; // 0x411
        bool bIgnoresTargets{}; // 0x412
        bool bHideWhenDepleted{}; // 0x413
        FName_GameLogicVarBool ContextToSet{}; // 0x414
        bool bUseItemOnEndSelection{}; // 0x41C
        bool bHasCustomAnimation{}; // 0x41D
        uint8 padding_2[0x12]{}; // 0x41E

        // Functions.
        void UseItem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:UseItem", 0)
            UE_CALL_FUNCTION()
        }
        void UnequipTool()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:UnequipTool", 0)
            UE_CALL_FUNCTION()
        }
        void TimeOutTimerExpired()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:TimeOutTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void StartUnequipTimer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:StartUnequipTimer", 0)
            UE_CALL_FUNCTION()
        }
        AMunitionType_Base* SpawnMunition(TSubclassOf<AMunitionType_Base> MunitionClass, FVector SourceLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:SpawnMunition", 32)
            UE_COPY_PROPERTY_CUSTOM(MunitionClass, TSubclassOf<AMunitionType_Base>, 0x0)
            UE_COPY_VECTOR(SourceLocation, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AMunitionType_Base*, 0x18)
        }
        void SpawnInventoryObject(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:SpawnInventoryObject", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpeedBasedOnDistance(AMunitionType_Base* Munition, float Time, float MinSpeed, float MaxSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:SetSpeedBasedOnDistance", 20)
            UE_COPY_PROPERTY_CUSTOM(Munition, AMunitionType_Base*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MinSpeed, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MaxSpeed, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnItemConsumed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:OnItemConsumed", 0)
            UE_CALL_FUNCTION()
        }
        void OnHidden(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:OnHidden", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDeactivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:OnDeactivate", 0)
            UE_CALL_FUNCTION()
        }
        void OnCustomAnimation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:OnCustomAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void OnActivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:OnActivate", 0)
            UE_CALL_FUNCTION()
        }
        bool ItemHasCustomAnimation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:ItemHasCustomAnimation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ItemEvent(FName EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:ItemEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        TEnumAsByte<ELeftArmState::Type> GetLeftArmState(FName Mechanic)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:GetLeftArmState", 9)
            UE_COPY_PROPERTY_CUSTOM(Mechanic, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ELeftArmState::Type>, 0x8)
        }
        UInventoryItemToolRecord* GetInventoryItemToolRecord()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:GetInventoryItemToolRecord", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UInventoryItemToolRecord*, 0x0)
        }
        ACharacter* GetCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:GetCharacter", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACharacter*, 0x0)
        }
        void FullBodyItemUsageCompleted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:FullBodyItemUsageCompleted", 0)
            UE_CALL_FUNCTION()
        }
        void EndItemUsage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:EndItemUsage", 0)
            UE_CALL_FUNCTION()
        }
        void EndItemSelection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:EndItemSelection", 0)
            UE_CALL_FUNCTION()
        }
        bool ConsumeItem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:ConsumeItem", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector ComputeVelocityToTarget(AActor* ProjectileActor, float Time, float MinSpeed, float MaxSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:ComputeVelocityToTarget", 32)
            UE_COPY_PROPERTY_CUSTOM(ProjectileActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MinSpeed, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MaxSpeed, float, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x14)
        }
        void CancelUnequipTimer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:CancelUnequipTimer", 0)
            UE_CALL_FUNCTION()
        }
        void BeginItemUsage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemTool:BeginItemUsage", 0)
            UE_CALL_FUNCTION()
        }
    };


}
