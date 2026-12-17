#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAdditiveBodyState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAttackState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECombatAdditivePriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECombatAdditiveState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDodgeState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFullBodyState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHarvestState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHeadTrackingPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHeadTrackingState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELeftArmPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELeftArmState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMobilityState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EParryState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPartialBodyState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERightArmPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERightArmState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStationState.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class APickupTool;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IBiped_AnimInstance_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetWandEquipped(bool WandEquipped)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetWandEquipped", 1)
            UE_COPY_PROPERTY_CUSTOM(WandEquipped, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUseAimOffset(bool InUseAimOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetUseAimOffset", 1)
            UE_COPY_PROPERTY_CUSTOM(InUseAimOffset, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStationState(TEnumAsByte<EStationState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetStationState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EStationState::Type>, 0x0)
        }
        void SetRightArmState(TEnumAsByte<ERightArmState::Type> InState, TEnumAsByte<ERightArmPriority::Type> InPriority, bool bBroadcastChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetRightArmState", 3)
            UE_COPY_PROPERTY_CUSTOM(InState, TEnumAsByte<ERightArmState::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, TEnumAsByte<ERightArmPriority::Type>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bBroadcastChange, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetRelaxWand(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetRelaxWand", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPickupTool(APickupTool* InPickupTool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetPickupTool", 8)
            UE_COPY_PROPERTY_CUSTOM(InPickupTool, APickupTool*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPartialBodyState(TEnumAsByte<EPartialBodyState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetPartialBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EPartialBodyState::Type>, 0x0)
        }
        void SetParryStateNext(TEnumAsByte<EParryState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetParryStateNext", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EParryState::Type>, 0x0)
        }
        void SetParryState(TEnumAsByte<EParryState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetParryState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EParryState::Type>, 0x0)
        }
        void SetMobilityStateLast(TEnumAsByte<EMobilityState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetMobilityStateLast", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EMobilityState::Type>, 0x0)
        }
        void SetMobilityState(TEnumAsByte<EMobilityState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetMobilityState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EMobilityState::Type>, 0x0)
        }
        void SetLeftArmState(TEnumAsByte<ELeftArmState::Type> InState, TEnumAsByte<ELeftArmPriority::Type> InPriority, bool bBroadcastChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetLeftArmState", 3)
            UE_COPY_PROPERTY_CUSTOM(InState, TEnumAsByte<ELeftArmState::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, TEnumAsByte<ELeftArmPriority::Type>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bBroadcastChange, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetIsHoldingAttack(bool InHoldingAttack)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetIsHoldingAttack", 1)
            UE_COPY_PROPERTY_CUSTOM(InHoldingAttack, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInventoryResult(FInventoryResult InInventoryResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetInventoryResult", 136)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InInventoryResult.CharacterID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InInventoryResult.ItemName, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InInventoryResult.ItemType, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InInventoryResult.Variation, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InInventoryResult.HolderID, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InInventoryResult.Count, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InInventoryResult.Stolen, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InInventoryResult.EconomyValue, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InInventoryResult.SellPrice, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InInventoryResult.SlotNumber, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InInventoryResult.MaxInventoryStack, 0x0, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InInventoryResult.Droppable, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InInventoryResult.UniqueItem, 0x0, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InInventoryResult.KeepOnReset, 0x0, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInventoryChangeReason, InInventoryResult.Reason, 0x0, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InInventoryResult.Delta, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InInventoryResult.OtherCharacterID, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AActor*, InInventoryResult.OtherActor, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InInventoryResult.Consumable, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InInventoryResult.UsableFromInventory, 0x0, 0x59)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InInventoryResult.Sellable, 0x0, 0x5A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, InInventoryResult.UpdateTime, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InInventoryResult.UIDisplayMethod, 0x0, 0x68)
            UE_CALL_FUNCTION()
        }
        void SetHeadTrackingState(TEnumAsByte<EHeadTrackingState::Type> InState, TEnumAsByte<EHeadTrackingPriority::Type> InPriority, bool bBroadcastChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetHeadTrackingState", 3)
            UE_COPY_PROPERTY_CUSTOM(InState, TEnumAsByte<EHeadTrackingState::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, TEnumAsByte<EHeadTrackingPriority::Type>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bBroadcastChange, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetHarvestState(TEnumAsByte<EHarvestState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetHarvestState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EHarvestState::Type>, 0x0)
        }
        void SetFullBodyStateLast(TEnumAsByte<EFullBodyState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetFullBodyStateLast", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EFullBodyState::Type>, 0x0)
        }
        void SetFullBodyState(TEnumAsByte<EFullBodyState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetFullBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EFullBodyState::Type>, 0x0)
        }
        void SetFireOnce(bool InFireOnce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetFireOnce", 1)
            UE_COPY_PROPERTY_CUSTOM(InFireOnce, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDodgeState(TEnumAsByte<EDodgeState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetDodgeState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EDodgeState::Type>, 0x0)
        }
        void SetCombatAdditiveState(TEnumAsByte<ECombatAdditiveState::Type> InState, TEnumAsByte<ECombatAdditivePriority::Type> InPriority, bool bBroadcastChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetCombatAdditiveState", 3)
            UE_COPY_PROPERTY_CUSTOM(InState, TEnumAsByte<ECombatAdditiveState::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, TEnumAsByte<ECombatAdditivePriority::Type>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bBroadcastChange, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetChannelSpellFlourish(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetChannelSpellFlourish", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAttackState(TEnumAsByte<EAttackState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetAttackState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EAttackState::Type>, 0x0)
        }
        void SetAmpedPercent(float InAmpedPercent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetAmpedPercent", 4)
            UE_COPY_PROPERTY_CUSTOM(InAmpedPercent, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAdditiveBodyState(TEnumAsByte<EAdditiveBodyState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetAdditiveBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EAdditiveBodyState::Type>, 0x0)
        }
        void SetAbortAnim(bool InAbortAnim)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:SetAbortAnim", 1)
            UE_COPY_PROPERTY_CUSTOM(InAbortAnim, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_DoFullBodySpellIfInIdle(bool bInDoFullBodySpellIfInIdle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:Set_DoFullBodySpellIfInIdle", 1)
            UE_COPY_PROPERTY_CUSTOM(bInDoFullBodySpellIfInIdle, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_AimOffsetYaw(float& InYaw)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:Set_AimOffsetYaw", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InYaw, float, 0x0)
        }
        void Set_AimOffsetPitch(float& InPitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:Set_AimOffsetPitch", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InPitch, float, 0x0)
        }
        void GetStationState(TEnumAsByte<EStationState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:GetStationState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EStationState::Type>, 0x0)
        }
        TEnumAsByte<ERightArmState::Type> GetRightArmState(TEnumAsByte<ERightArmPriority::Type> InPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:GetRightArmState", 2)
            UE_COPY_PROPERTY_CUSTOM(InPriority, TEnumAsByte<ERightArmPriority::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ERightArmState::Type>, 0x1)
        }
        APickupTool* GetPickupTool()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:GetPickupTool", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APickupTool*, 0x0)
        }
        void GetPartialBodyState(TEnumAsByte<EPartialBodyState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:GetPartialBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EPartialBodyState::Type>, 0x0)
        }
        void GetParryStateNext(TEnumAsByte<EParryState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:GetParryStateNext", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EParryState::Type>, 0x0)
        }
        void GetParryState(TEnumAsByte<EParryState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:GetParryState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EParryState::Type>, 0x0)
        }
        void GetMobilityStateLast(TEnumAsByte<EMobilityState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:GetMobilityStateLast", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EMobilityState::Type>, 0x0)
        }
        void GetMobilityState(TEnumAsByte<EMobilityState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:GetMobilityState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EMobilityState::Type>, 0x0)
        }
        TEnumAsByte<ELeftArmState::Type> GetLeftArmState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:GetLeftArmState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ELeftArmState::Type>, 0x0)
        }
        FInventoryResult GetInventoryResult()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:GetInventoryResult", 136)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FInventoryResult, 0x0)
        }
        TEnumAsByte<EHeadTrackingState::Type> GetHeadTrackingState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:GetHeadTrackingState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EHeadTrackingState::Type>, 0x0)
        }
        void GetHarvestState(TEnumAsByte<EHarvestState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:GetHarvestState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EHarvestState::Type>, 0x0)
        }
        void GetFullBodyStateLast(TEnumAsByte<EFullBodyState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:GetFullBodyStateLast", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EFullBodyState::Type>, 0x0)
        }
        void GetFullBodyState(TEnumAsByte<EFullBodyState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:GetFullBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EFullBodyState::Type>, 0x0)
        }
        void GetDodgeState(TEnumAsByte<EDodgeState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:GetDodgeState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EDodgeState::Type>, 0x0)
        }
        void GetAttackState(TEnumAsByte<EAttackState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:GetAttackState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EAttackState::Type>, 0x0)
        }
        void GetAdditiveBodyState(TEnumAsByte<EAdditiveBodyState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:GetAdditiveBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EAdditiveBodyState::Type>, 0x0)
        }
        bool GetAbortAnim()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:GetAbortAnim", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void Get_AimOffsetYaw(float& OutYaw)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:Get_AimOffsetYaw", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutYaw, float, 0x0)
        }
        void Get_AimOffsetPitch(float& OutPitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:Get_AimOffsetPitch", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPitch, float, 0x0)
        }
        void ComputeAditiveReactDirection(AActor* InVictim, FVector& InTraceDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:ComputeAditiveReactDirection", 20)
            UE_COPY_PROPERTY_CUSTOM(InVictim, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTraceDirection, FVector, 0x8)
        }
        void ClearAttackState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance_Interface:ClearAttackState", 0)
            UE_CALL_FUNCTION()
        }
    };


}
