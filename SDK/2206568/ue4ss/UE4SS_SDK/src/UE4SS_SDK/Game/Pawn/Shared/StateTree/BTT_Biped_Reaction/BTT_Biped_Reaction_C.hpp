#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ABiped_Player;
    class UAblAbility;

    // Super Size: 0x150
    // Size: 0x1B8 (unaligned: 0x1B1, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_Reaction_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        FName BoneName{}; // 0x158
        FVector ImpactPoint{}; // 0x160
        bool isAnimComplete{}; // 0x16C
        uint8 padding_1[0x3]{}; // 0x16D
        FVector TraceDirection{}; // 0x170
        uint8 padding_2[0x4]{}; // 0x17C
        TSubclassOf<UAblAbility> ReactionAbility{}; // 0x180
        AActor* ImpactInstigator{}; // 0x188
        bool LeftBreakoutEnabled{}; // 0x190
        bool RightBreakoutEnabled{}; // 0x191
        bool TopBreakoutEnabled{}; // 0x192
        bool BottomBreakoutEnabled{}; // 0x193
        float ReactionStartTime{}; // 0x194
        float MaxTimeReactingInWater{}; // 0x198
        FVector WorldDirection{}; // 0x19C
        bool StickMoved{}; // 0x1A8
        bool InCCMiniGame{}; // 0x1A9
        bool AllowLeftStick{}; // 0x1AA
        bool BreakoutSet{}; // 0x1AB
        float ReactionStartHeight{}; // 0x1AC
        bool OnButtslideSurface{}; // 0x1B0

        // Functions.
        void SetAutoTargetDirection(ABiped_Player* BipedPlayer)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:SetAutoTargetDirection", 8)
            UE_COPY_PROPERTY_CUSTOM(BipedPlayer, ABiped_Player*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetContexts(bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:SetContexts", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RetrieveValuesFromBlackboard(AActor* Owner)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:RetrieveValuesFromBlackboard", 8)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_6(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_6", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_Landed_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:CustActionEvt_Landed_K2Node_BTCustomActionEvent_5", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_4", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AllowBreakout_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:CustActionEvt_AllowBreakout_K2Node_BTCustomActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Breakout_Bottom_K2Node_CustomInputActionEvent_15(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:InpActEvt_Breakout_Bottom_K2Node_CustomInputActionEvent_15", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Breakout_Bottom_K2Node_CustomInputActionEvent_14(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:InpActEvt_Breakout_Bottom_K2Node_CustomInputActionEvent_14", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Breakout_Left_K2Node_CustomInputActionEvent_13(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:InpActEvt_Breakout_Left_K2Node_CustomInputActionEvent_13", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Breakout_Left_K2Node_CustomInputActionEvent_12(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:InpActEvt_Breakout_Left_K2Node_CustomInputActionEvent_12", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Breakout_Right_K2Node_CustomInputActionEvent_11(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:InpActEvt_Breakout_Right_K2Node_CustomInputActionEvent_11", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Breakout_Right_K2Node_CustomInputActionEvent_10(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:InpActEvt_Breakout_Right_K2Node_CustomInputActionEvent_10", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Breakout_Top_K2Node_CustomInputActionEvent_9(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:InpActEvt_Breakout_Top_K2Node_CustomInputActionEvent_9", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Breakout_Top_K2Node_CustomInputActionEvent_8(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:InpActEvt_Breakout_Top_K2Node_CustomInputActionEvent_8", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Breakout_Bottom_K2Node_CustomInputActionEvent_7(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:InpActEvt_Breakout_Bottom_K2Node_CustomInputActionEvent_7", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Breakout_Bottom_K2Node_CustomInputActionEvent_6(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:InpActEvt_Breakout_Bottom_K2Node_CustomInputActionEvent_6", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Breakout_Left_K2Node_CustomInputActionEvent_5(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:InpActEvt_Breakout_Left_K2Node_CustomInputActionEvent_5", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Breakout_Left_K2Node_CustomInputActionEvent_4(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:InpActEvt_Breakout_Left_K2Node_CustomInputActionEvent_4", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Breakout_Right_K2Node_CustomInputActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:InpActEvt_Breakout_Right_K2Node_CustomInputActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Breakout_Right_K2Node_CustomInputActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:InpActEvt_Breakout_Right_K2Node_CustomInputActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Breakout_Top_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:InpActEvt_Breakout_Top_K2Node_CustomInputActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Breakout_Top_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:InpActEvt_Breakout_Top_K2Node_CustomInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_TurnOffBreakout_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:CustActionEvt_TurnOffBreakout_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_KnockedDown_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:CustActionEvt_KnockedDown_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_RagdollExit_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:CustActionEvt_RagdollExit_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(AActor* OwnerActor, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:ReceiveTick", 12)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_Reaction(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Reaction.BTT_Biped_Reaction_C:ExecuteUbergraph_BTT_Biped_Reaction", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
