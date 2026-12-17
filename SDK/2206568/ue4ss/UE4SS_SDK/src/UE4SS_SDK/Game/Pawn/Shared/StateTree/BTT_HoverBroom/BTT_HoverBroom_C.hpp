#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionImpactData.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBroomDismountType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBroomMountType.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ABiped_Player;
    class AFlyingBroom;
    class UObject;
    class UParticleSystemComponent;

    // Super Size: 0x150
    // Size: 0x178 (unaligned: 0x175, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_HoverBroom_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        UParticleSystemComponent* EmitterComponent{}; // 0x158
        AFlyingBroom* HoverBroom{}; // 0x160
        AFlyingBroom* PropBroom{}; // 0x168
        bool DiveDismount{}; // 0x170
        TEnumAsByte<EBroomMountType> MountTransition{}; // 0x171
        TEnumAsByte<EBroomDismountType> DismountTransition{}; // 0x172
        bool MountImpulse{}; // 0x173
        bool Mounted{}; // 0x174

        // Functions.
        void StopCastingAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:StopCastingAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void HandleMuntitionImpact(FMunitionImpactData& MunitionImpactData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:HandleMuntitionImpact", 240)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpactData, FMunitionImpactData, 0x0)
        }
        void DismountBroomCompleted(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:DismountBroomCompleted", 4)
            UE_CALL_FUNCTION()
        }
        void DismountBroomStarted(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:DismountBroomStarted", 4)
            UE_CALL_FUNCTION()
        }
        void DestroyBroomDismount(bool Instant)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:DestroyBroomDismount", 1)
            UE_COPY_PROPERTY_CUSTOM(Instant, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowDismountProp(AFlyingBroom* Prop)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:Show Dismount Prop", 8)
            UE_COPY_PROPERTY_CUSTOM(Prop, AFlyingBroom*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SpawnBroomInHand(ABiped_Player* ParentActor, bool ScaleIn, float StartScale, bool Attatch)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:SpawnBroomInHand", 17)
            UE_COPY_PROPERTY_CUSTOM(ParentActor, ABiped_Player*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScaleIn, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(StartScale, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Attatch, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void DestroyBroom(ABiped_Player* BipedPlayer)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:DestroyBroom", 8)
            UE_COPY_PROPERTY_CUSTOM(BipedPlayer, ABiped_Player*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SpawnFlyingBroom(ABiped_Player* ParentActor, AFlyingBroom* BroomProp)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:SpawnFlyingBroom", 16)
            UE_COPY_PROPERTY_CUSTOM(ParentActor, ABiped_Player*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BroomProp, AFlyingBroom*, 0x8)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_Mount_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:CustActionEvt_Mount_K2Node_BTCustomActionEvent_5", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SpawnBroom_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:CustActionEvt_SpawnBroom_K2Node_BTCustomActionEvent_4", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SpawnBroom_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:CustActionEvt_SpawnBroom_K2Node_BTCustomActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_JumpImpulse_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:CustActionEvt_JumpImpulse_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_JumpImpulse_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:CustActionEvt_JumpImpulse_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_BroomAcceleration_K2Node_CustomAnalogInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:InpActEvt_BroomAcceleration_K2Node_CustomAnalogInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FireWand_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:CustActionEvt_FireWand_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MunitionImpactDamage(UObject* Caller, FMunitionImpactData& MunitionImpactData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:MunitionImpactDamage", 248)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpactData, FMunitionImpactData, 0x8)
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_HoverBroom(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_HoverBroom.BTT_HoverBroom_C:ExecuteUbergraph_BTT_HoverBroom", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
