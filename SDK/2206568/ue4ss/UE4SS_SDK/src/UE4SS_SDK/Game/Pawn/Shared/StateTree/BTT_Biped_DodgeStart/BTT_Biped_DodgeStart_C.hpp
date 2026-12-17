#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionResponse.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ABiped_Character;
    class UObject;

    // Super Size: 0x150
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_DodgeStart_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        float StickMag{}; // 0x158
        bool OnButtslideSurface{}; // 0x15C
        bool UseDodgeCamera{}; // 0x15D
        uint8 padding_1[0x2]{}; // 0x15E
        float invulnerableTime{}; // 0x160
        FVector StartingLocation{}; // 0x164
        FTimerHandle BlinkTimer{}; // 0x170
        bool Blinking{}; // 0x178
        bool IsInterruptible{}; // 0x179
        uint8 padding_2[0x2]{}; // 0x17A
        FVector LastDirection{}; // 0x17C
        bool DodgedUnblockable{}; // 0x188
        bool autoFireAfterDodge{}; // 0x189
        uint8 padding_3[0x2]{}; // 0x18A
        int32 autoFireSpellSlot{}; // 0x18C
        FTimerHandle AimAtTimerHandle{}; // 0x190
        FTimerHandle LockTimerHandle{}; // 0x198

        // Functions.
        void CancelChannelSpell(ABiped_Character* BipedCharacter)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:CancelChannelSpell", 8)
            UE_COPY_PROPERTY_CUSTOM(BipedCharacter, ABiped_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FlushQueuedActions(AActor* Owner)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:FlushQueuedActions", 8)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnlockTarget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:UnlockTarget", 0)
            UE_CALL_FUNCTION()
        }
        void LockTarget(bool Condition, AActor* InTargetActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:LockTarget", 16)
            UE_COPY_PROPERTY_CUSTOM(Condition, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void CheckForAutoFireAfterDodge()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:CheckForAutoFireAfterDodge", 0)
            UE_CALL_FUNCTION()
        }
        void FallingTest(bool& Falling)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:FallingTest", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Falling, bool, 0x0)
        }
        void Stop()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:Stop", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleDamageCollision(TEnumAsByte<ECollisionResponse> CollisionResponse, AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:ToggleDamageCollision", 16)
            UE_COPY_PROPERTY_CUSTOM(CollisionResponse, TEnumAsByte<ECollisionResponse>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetContexts(bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:SetContexts", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleLockOnCamera(UObject* Object, bool Allowed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:ToggleLockOnCamera", 9)
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Allowed, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_4", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_MakeInterruptible_Move_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:CustActionEvt_MakeInterruptible_Move_K2Node_BTCustomActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ToggleDodgeCamera_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:CustActionEvt_ToggleDodgeCamera_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_MakeInterruptible_FullBodySpellCast_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:CustActionEvt_MakeInterruptible_FullBodySpellCast_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BlinkTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:BlinkTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void AimAtTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:AimAtTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void LockTargetTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:LockTargetTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_DodgeStart(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_DodgeStart.BTT_Biped_DodgeStart_C:ExecuteUbergraph_BTT_Biped_DodgeStart", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
