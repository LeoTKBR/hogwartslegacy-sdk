#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/Ambulatory_AnimInstance.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Munitions/TargetedByMunition.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAdditiveBodyState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAttackState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBasicMobilityMode.hpp>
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
#include <UE4SS_SDK/Script/Phoenix/EOpenDoorAnimState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EParryState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPartialBodyState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERightArmPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERightArmState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESBlockedByWallAnimState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStationMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStationState.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_ParryTimeToImpactData.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class APickupTool;
    class UAnimSequenceBase;
    class UObject;

    // Super Size: 0x5E0
    // Size: 0x980 (unaligned: 0x980, alignment: 0x10)
    class RC_UE4SS_SDK_API UBiped_AnimInstance : public WSDK::UAmbulatory_AnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x5E0
        TEnumAsByte<ESBlockedByWallAnimState::Type> BlockedByWallState{}; // 0x5E8
        TEnumAsByte<EOpenDoorAnimState::Type> OpenDoorState{}; // 0x5E9
        TEnumAsByte<EAttackState::Type> AttackState{}; // 0x5EA
        TEnumAsByte<EParryState::Type> ParryState{}; // 0x5EB
        TEnumAsByte<EParryState::Type> ParryStateNext{}; // 0x5EC
        TEnumAsByte<EDodgeState::Type> DodgeState{}; // 0x5ED
        TEnumAsByte<EStationState::Type> StationState{}; // 0x5EE
        TEnumAsByte<EStationMode::Type> StationMode{}; // 0x5EF
        TEnumAsByte<EFullBodyState::Type> FullBodyState{}; // 0x5F0
        TEnumAsByte<EFullBodyState::Type> FullBodyStateLast{}; // 0x5F1
        TEnumAsByte<EMobilityState::Type> MobilityTypeState{}; // 0x5F2
        TEnumAsByte<EMobilityState::Type> MobilityTypeStateLast{}; // 0x5F3
        TEnumAsByte<EHarvestState::Type> HarvestState{}; // 0x5F4
        TEnumAsByte<EPartialBodyState::Type> PartialBodyState{}; // 0x5F5
        uint8 padding_2[0x2]{}; // 0x5F6
        TMap<TEnumAsByte<ELeftArmPriority::Type>, TEnumAsByte<ELeftArmState::Type>> LeftArmStateMap{}; // 0x5F8
        TMap<TEnumAsByte<ERightArmPriority::Type>, TEnumAsByte<ERightArmState::Type>> RightArmStateMap{}; // 0x648
        int32 LeftArmActiveCinematicCount{}; // 0x698
        int32 RightArmActiveCinematicCount{}; // 0x69C
        TMap<TEnumAsByte<EHeadTrackingPriority::Type>, TEnumAsByte<EHeadTrackingState::Type>> HeadTrackingStateMap{}; // 0x6A0
        TMap<TEnumAsByte<ECombatAdditivePriority::Type>, TEnumAsByte<ECombatAdditiveState::Type>> CombatAdditiveStateMap{}; // 0x6F0
        TEnumAsByte<EAdditiveBodyState::Type> AdditiveBodyState{}; // 0x740
        uint8 padding_3[0x7]{}; // 0x741
        UClass* CombatAdditiveAbility{}; // 0x748
        bool IsInAir{}; // 0x750
        bool IsCrouching{}; // 0x751
        bool InLockOnMode{}; // 0x752
        uint8 padding_4[0x1]{}; // 0x753
        float AmpedPercent{}; // 0x754
        float InitialJumpAngle{}; // 0x758
        uint8 padding_5[0x4]{}; // 0x75C
        APickupTool* PickupTool{}; // 0x760
        float PickupToolHeight{}; // 0x768
        float PutdownToolHeight{}; // 0x76C
        bool HoldingBucket{}; // 0x770
        bool IsMultiHarvestPlot{}; // 0x771
        uint8 padding_6[0x2]{}; // 0x772
        int32 UseAimOffset{}; // 0x774
        float AimOffsetYaw{}; // 0x778
        float AimOffsetPitch{}; // 0x77C
        float LastAimOffsetYaw{}; // 0x780
        bool IsEquippingWand{}; // 0x784
        bool IsWandEquipped{}; // 0x785
        bool DoFullBodySpellIfInIdle{}; // 0x786
        bool IsWandReady{}; // 0x787
        bool bAdditiveTurnLeanActive{}; // 0x788
        uint8 padding_7[0x3]{}; // 0x789
        float AdditiveLeanAngle{}; // 0x78C
        FInventoryResult InventoryResult{}; // 0x790
        FName FlooName{}; // 0x818
        bool IsFlooUIFinished{}; // 0x820
        bool IsFlooUICancelled{}; // 0x821
        bool IsAdvanced{}; // 0x822
        bool LoadFinished{}; // 0x823
        bool TeleportFinished{}; // 0x824
        bool BackAwayFromLedge{}; // 0x825
        bool PlayBlockedByWallAnim{}; // 0x826
        uint8 padding_8[0x1]{}; // 0x827
        FRotator LeftFootRotation{}; // 0x828
        FRotator RightFootRotation{}; // 0x834
        float LeftEffectorLoc{}; // 0x840
        float RightEffectorLoc{}; // 0x844
        FVector LeftJointLoc{}; // 0x848
        FVector RightJointLoc{}; // 0x854
        float HipsOffset{}; // 0x860
        FVector GroundAcceleration{}; // 0x864
        FVector2D AdditiveReact{}; // 0x870
        FEnemy_ParryTimeToImpactData ParryImpactData{}; // 0x878
        FTargetedByMunition ProtegoTargetedByMuntion{}; // 0x8A8
        uint8 padding_9[0x10]{}; // 0x8D8
        bool IsHoldingAttack{}; // 0x8E8
        bool IsAbortingParry{}; // 0x8E9
        bool IsAbortingAnim{}; // 0x8EA
        bool bIsAnticipatingAttack{}; // 0x8EB
        float AnticipationAngle{}; // 0x8EC
        float ThrowDistance{}; // 0x8F0
        float AngleToDesiredDirection{}; // 0x8F4
        bool bFromLightDirectional{}; // 0x8F8
        uint8 padding_10[0x3]{}; // 0x8F9
        float IdleTimeStamp{}; // 0x8FC
        float CustomRootMotionMultiplier{}; // 0x900
        uint8 padding_11[0x4]{}; // 0x904
        FMulticastScriptDelegate LeftArmStateChangedDelegate{}; // 0x908
        FMulticastScriptDelegate RightArmStateChangedDelegate{}; // 0x918
        FMulticastScriptDelegate CombatAdditiveStateChangedDelegate{}; // 0x928
        TArray<AActor*> AttackingActorStack{}; // 0x938
        TWeakObjectPtr<AActor> CurrentAttackingActor{}; // 0x948
        uint8 padding_12[0x30]{}; // 0x950

        // Functions.
        void StartSettingCinematicRightArmState(TEnumAsByte<ERightArmState::Type> InState, bool bBroadcastChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:StartSettingCinematicRightArmState", 2)
            UE_COPY_PROPERTY_CUSTOM(InState, TEnumAsByte<ERightArmState::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bBroadcastChange, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void StartSettingCinematicLeftArmState(TEnumAsByte<ELeftArmState::Type> InState, bool bBroadcastChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:StartSettingCinematicLeftArmState", 2)
            UE_COPY_PROPERTY_CUSTOM(InState, TEnumAsByte<ELeftArmState::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bBroadcastChange, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetWandEquipped(bool WandEquipped)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetWandEquipped", 1)
            UE_COPY_PROPERTY_CUSTOM(WandEquipped, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUsePhotoModePose(bool InUsePhotoModePose, UAnimSequenceBase* PoseAnimation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetUsePhotoModePose", 16)
            UE_COPY_PROPERTY_CUSTOM(InUsePhotoModePose, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PoseAnimation, UAnimSequenceBase*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetUseAimOffset(bool InUseAimOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetUseAimOffset", 1)
            UE_COPY_PROPERTY_CUSTOM(InUseAimOffset, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStationState(TEnumAsByte<EStationState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetStationState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EStationState::Type>, 0x0)
        }
        void SetStationMode(TEnumAsByte<EStationMode::Type>& InMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetStationMode", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMode, TEnumAsByte<EStationMode::Type>, 0x0)
        }
        void SetRightArmState(TEnumAsByte<ERightArmState::Type> InState, TEnumAsByte<ERightArmPriority::Type> InPriority, bool bBroadcastChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetRightArmState", 3)
            UE_COPY_PROPERTY_CUSTOM(InState, TEnumAsByte<ERightArmState::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, TEnumAsByte<ERightArmPriority::Type>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bBroadcastChange, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetPickupTool(APickupTool* InPickupTool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetPickupTool", 8)
            UE_COPY_PROPERTY_CUSTOM(InPickupTool, APickupTool*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPartialBodyState(TEnumAsByte<EPartialBodyState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetPartialBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EPartialBodyState::Type>, 0x0)
        }
        void SetParryStateNext(TEnumAsByte<EParryState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetParryStateNext", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EParryState::Type>, 0x0)
        }
        void SetParryState(TEnumAsByte<EParryState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetParryState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EParryState::Type>, 0x0)
        }
        void SetMobilityStateLast(TEnumAsByte<EMobilityState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetMobilityStateLast", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EMobilityState::Type>, 0x0)
        }
        void SetMobilityState(TEnumAsByte<EMobilityState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetMobilityState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EMobilityState::Type>, 0x0)
        }
        void SetLeftArmState(TEnumAsByte<ELeftArmState::Type> InState, TEnumAsByte<ELeftArmPriority::Type> InPriority, bool bBroadcastChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetLeftArmState", 3)
            UE_COPY_PROPERTY_CUSTOM(InState, TEnumAsByte<ELeftArmState::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, TEnumAsByte<ELeftArmPriority::Type>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bBroadcastChange, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetIsHoldingAttack(bool InHoldingAttack)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetIsHoldingAttack", 1)
            UE_COPY_PROPERTY_CUSTOM(InHoldingAttack, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInventoryResult(FInventoryResult InInventoryResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetInventoryResult", 136)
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
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetHeadTrackingState", 3)
            UE_COPY_PROPERTY_CUSTOM(InState, TEnumAsByte<EHeadTrackingState::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, TEnumAsByte<EHeadTrackingPriority::Type>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bBroadcastChange, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetHarvestState(TEnumAsByte<EHarvestState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetHarvestState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EHarvestState::Type>, 0x0)
        }
        void SetFullBodyStateLast(TEnumAsByte<EFullBodyState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetFullBodyStateLast", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EFullBodyState::Type>, 0x0)
        }
        void SetFullBodyState(TEnumAsByte<EFullBodyState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetFullBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EFullBodyState::Type>, 0x0)
        }
        void SetDodgeState(TEnumAsByte<EDodgeState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetDodgeState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EDodgeState::Type>, 0x0)
        }
        void SetCombatAdditiveState(TEnumAsByte<ECombatAdditiveState::Type> InState, TEnumAsByte<ECombatAdditivePriority::Type> InPriority, bool bBroadcastChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetCombatAdditiveState", 3)
            UE_COPY_PROPERTY_CUSTOM(InState, TEnumAsByte<ECombatAdditiveState::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, TEnumAsByte<ECombatAdditivePriority::Type>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bBroadcastChange, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetAttackState(TEnumAsByte<EAttackState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetAttackState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EAttackState::Type>, 0x0)
        }
        void SetAmpedPercent(float InAmpedPercent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetAmpedPercent", 4)
            UE_COPY_PROPERTY_CUSTOM(InAmpedPercent, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAdditiveBodyState(TEnumAsByte<EAdditiveBodyState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetAdditiveBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EAdditiveBodyState::Type>, 0x0)
        }
        void SetAbortAnim(bool InAbortAnim)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:SetAbortAnim", 1)
            UE_COPY_PROPERTY_CUSTOM(InAbortAnim, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_DoFullBodySpellIfInIdle(bool bInDoFullBodySpellIfInIdle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:Set_DoFullBodySpellIfInIdle", 1)
            UE_COPY_PROPERTY_CUSTOM(bInDoFullBodySpellIfInIdle, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_AimOffsetYaw(float& InYaw)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:Set_AimOffsetYaw", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InYaw, float, 0x0)
        }
        void Set_AimOffsetPitch(float& InPitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:Set_AimOffsetPitch", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InPitch, float, 0x0)
        }
        void PushNewBasicMobilityMode(int32 UniqueIDOverride, int32& UniqueId, TEnumAsByte<EBasicMobilityMode::Type> Mode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:PushNewBasicMobilityMode", 9)
            UE_COPY_PROPERTY_CUSTOM(UniqueIDOverride, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Mode, TEnumAsByte<EBasicMobilityMode::Type>, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UniqueId, int32, 0x4)
        }
        void PopBasicMobilityMode(int32 UniqueId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:PopBasicMobilityMode", 4)
            UE_COPY_PROPERTY_CUSTOM(UniqueId, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLeftArmStateChanged(TEnumAsByte<ELeftArmState::Type> InLeftArmState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:OnLeftArmStateChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(InLeftArmState, TEnumAsByte<ELeftArmState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCombatAdditiveStateChanged(TEnumAsByte<ECombatAdditiveState::Type> InCombatAdditiveState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:OnCombatAdditiveStateChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(InCombatAdditiveState, TEnumAsByte<ECombatAdditiveState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetStationState(TEnumAsByte<EStationState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetStationState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EStationState::Type>, 0x0)
        }
        void GetStationMode(TEnumAsByte<EStationMode::Type>& OutMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetStationMode", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMode, TEnumAsByte<EStationMode::Type>, 0x0)
        }
        TEnumAsByte<ERightArmState::Type> GetRightArmState(TEnumAsByte<ERightArmPriority::Type> InPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetRightArmState", 2)
            UE_COPY_PROPERTY_CUSTOM(InPriority, TEnumAsByte<ERightArmPriority::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ERightArmState::Type>, 0x1)
        }
        APickupTool* GetPickupTool()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetPickupTool", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APickupTool*, 0x0)
        }
        void GetPartialBodyState(TEnumAsByte<EPartialBodyState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetPartialBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EPartialBodyState::Type>, 0x0)
        }
        void GetParryStateNext(TEnumAsByte<EParryState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetParryStateNext", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EParryState::Type>, 0x0)
        }
        void GetParryState(TEnumAsByte<EParryState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetParryState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EParryState::Type>, 0x0)
        }
        int32 GetNumberOfAttackingActors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetNumberOfAttackingActors", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void GetMobilityStateLast(TEnumAsByte<EMobilityState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetMobilityStateLast", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EMobilityState::Type>, 0x0)
        }
        void GetMobilityState(TEnumAsByte<EMobilityState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetMobilityState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EMobilityState::Type>, 0x0)
        }
        TEnumAsByte<ELeftArmState::Type> GetLeftArmState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetLeftArmState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ELeftArmState::Type>, 0x0)
        }
        FInventoryResult GetInventoryResult()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetInventoryResult", 136)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FInventoryResult, 0x0)
        }
        TEnumAsByte<EHeadTrackingState::Type> GetHeadTrackingState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetHeadTrackingState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EHeadTrackingState::Type>, 0x0)
        }
        void GetHarvestState(TEnumAsByte<EHarvestState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetHarvestState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EHarvestState::Type>, 0x0)
        }
        void GetFullBodyStateLast(TEnumAsByte<EFullBodyState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetFullBodyStateLast", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EFullBodyState::Type>, 0x0)
        }
        void GetFullBodyState(TEnumAsByte<EFullBodyState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetFullBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EFullBodyState::Type>, 0x0)
        }
        AActor* GetFirstAttackingActorInStack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetFirstAttackingActorInStack", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        AActor* GetFirstAttackingActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetFirstAttackingActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        void GetDodgeState(TEnumAsByte<EDodgeState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetDodgeState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EDodgeState::Type>, 0x0)
        }
        TEnumAsByte<EBasicMobilityMode::Type> GetDefaultBasicMobilityMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetDefaultBasicMobilityMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EBasicMobilityMode::Type>, 0x0)
        }
        TEnumAsByte<EBasicMobilityMode::Type> GetCurrentBasicMobilityMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetCurrentBasicMobilityMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EBasicMobilityMode::Type>, 0x0)
        }
        void GetAttackState(TEnumAsByte<EAttackState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetAttackState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EAttackState::Type>, 0x0)
        }
        void GetAdditiveBodyState(TEnumAsByte<EAdditiveBodyState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetAdditiveBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EAdditiveBodyState::Type>, 0x0)
        }
        bool GetAbortAnim()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:GetAbortAnim", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void Get_AimOffsetYaw(float& OutYaw)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:Get_AimOffsetYaw", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutYaw, float, 0x0)
        }
        void Get_AimOffsetPitch(float& OutPitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:Get_AimOffsetPitch", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPitch, float, 0x0)
        }
        void FullyResetBasicMobilityMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:FullyResetBasicMobilityMode", 0)
            UE_CALL_FUNCTION()
        }
        void FinishSettingCinematicRightArmState(bool bBroadcastChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:FinishSettingCinematicRightArmState", 1)
            UE_COPY_PROPERTY_CUSTOM(bBroadcastChange, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FinishSettingCinematicLeftArmState(bool bBroadcastChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:FinishSettingCinematicLeftArmState", 1)
            UE_COPY_PROPERTY_CUSTOM(bBroadcastChange, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ComputeAditiveReactDirection(AActor* InVictim, FVector& InTraceDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_AnimInstance:ComputeAditiveReactDirection", 20)
            UE_COPY_PROPERTY_CUSTOM(InVictim, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTraceDirection, FVector, 0x8)
        }
    };


}
