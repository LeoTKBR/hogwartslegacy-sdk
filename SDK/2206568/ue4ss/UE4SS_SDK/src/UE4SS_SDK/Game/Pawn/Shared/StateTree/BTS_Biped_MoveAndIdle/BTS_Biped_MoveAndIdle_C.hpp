#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTService_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/StationQueryData.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UObject;
    class USceneRig;
    class UUserWidget;

    // Super Size: 0xF8
    // Size: 0x148 (unaligned: 0x143, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTS_Biped_MoveAndIdle_C : public WSDK::UBTService_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xF8
        bool StationInteractionInitiated{}; // 0x100
        uint8 padding_1[0x7]{}; // 0x101
        AActor* interactionActor{}; // 0x108
        FStationQueryData StationData{}; // 0x110
        bool Stealing{}; // 0x130
        uint8 padding_2[0x7]{}; // 0x131
        USceneRig* SceneRigToUse{}; // 0x138
        bool IsCrawling{}; // 0x140
        bool PartialBodyReactionPlaying{}; // 0x141
        bool StickPressed{}; // 0x142

        // Functions.
        void AbortTask()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:AbortTask", 0)
            UE_CALL_FUNCTION()
        }
        void AddWidgetToScreen(UUserWidget* ScreenToAdd)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:AddWidgetToScreen", 8)
            UE_COPY_PROPERTY_CUSTOM(ScreenToAdd, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayPartialBodyReaction(UObject* Object, FName Selection)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:PlayPartialBodyReaction", 16)
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Selection, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void InteractInitiated_Station()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:InteractInitiated_Station", 0)
            UE_CALL_FUNCTION()
        }
        void InteractCanceled_Station()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:InteractCanceled_Station", 0)
            UE_CALL_FUNCTION()
        }
        void Interact_Station()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:Interact_Station", 0)
            UE_CALL_FUNCTION()
        }
        void GainKnowledge()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:GainKnowledge", 0)
            UE_CALL_FUNCTION()
        }
        void CleanupStation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:CleanupStation", 0)
            UE_CALL_FUNCTION()
        }
        void IsStrafing(bool& Redirected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:IsStrafing", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Redirected, bool, 0x0)
        }
        void CustActionEvt_AncientMagicDetect_K2Node_BTCustomActionEvent_6(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:CustActionEvt_AncientMagicDetect_K2Node_BTCustomActionEvent_6", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SpellMadeContact_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:CustActionEvt_SpellMadeContact_K2Node_BTCustomActionEvent_5", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_InteractButton_K2Node_CustomInputActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:InpActEvt_InteractButton_K2Node_CustomInputActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_PartialBodyReaction_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:CustActionEvt_PartialBodyReaction_K2Node_BTCustomActionEvent_4", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_InteractButton_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:InpActEvt_InteractButton_K2Node_CustomInputActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AnimCompletePartial_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:CustActionEvt_AnimCompletePartial_K2Node_BTCustomActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_OpenDoorLeft_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:CustActionEvt_OpenDoorLeft_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_OpenDoorRight_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:CustActionEvt_OpenDoorRight_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGPauseMenu_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:InpActEvt_UMGPauseMenu_K2Node_CustomInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_CastFailAnimStarted_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:CustActionEvt_CastFailAnimStarted_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ServiceEnd(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:ServiceEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StationStoryEnded(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:StationStoryEnded", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PartialBodyReaction(UObject* Caller, FName& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:PartialBodyReaction", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(String, FName, 0x8)
        }
        void ServiceBegin(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:ServiceBegin", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MountCreature_DismountEnd(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:MountCreature_DismountEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTS_Biped_MoveAndIdle(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_MoveAndIdle.BTS_Biped_MoveAndIdle_C:ExecuteUbergraph_BTS_Biped_MoveAndIdle", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
