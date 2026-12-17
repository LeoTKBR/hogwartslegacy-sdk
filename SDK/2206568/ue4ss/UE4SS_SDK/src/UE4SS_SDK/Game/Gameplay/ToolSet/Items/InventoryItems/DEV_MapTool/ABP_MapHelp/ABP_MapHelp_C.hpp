#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_StateResult.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Root.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_SequencePlayer.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_StateMachine.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_TransitionResult.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    // Super Size: 0x2C0
    // Size: 0x890 (unaligned: 0x885, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_MapHelp_C : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x2B8
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2C0
        FAnimNode_Root AnimGraphNode_Root{}; // 0x2C8
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_8{}; // 0x2F8
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_7{}; // 0x320
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_6{}; // 0x348
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_5{}; // 0x370
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_4{}; // 0x398
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_3{}; // 0x3C0
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2{}; // 0x3E8
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_1{}; // 0x410
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult{}; // 0x438
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_4{}; // 0x460
        FAnimNode_StateResult AnimGraphNode_StateResult_4{}; // 0x4E0
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3{}; // 0x510
        FAnimNode_StateResult AnimGraphNode_StateResult_3{}; // 0x590
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2{}; // 0x5C0
        FAnimNode_StateResult AnimGraphNode_StateResult_2{}; // 0x640
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1{}; // 0x670
        FAnimNode_StateResult AnimGraphNode_StateResult_1{}; // 0x6F0
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer{}; // 0x720
        FAnimNode_StateResult AnimGraphNode_StateResult{}; // 0x7A0
        FAnimNode_StateMachine AnimGraphNode_StateMachine{}; // 0x7D0
        bool OpenBook{}; // 0x880
        bool ReceivePage{}; // 0x881
        bool CatchPage{}; // 0x882
        bool CatchPageAgain{}; // 0x883
        bool InCatch{}; // 0x884

        // Functions.
        void AnimGraph(FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/InventoryItems/DEV_MapTool/ABP_MapHelp.ABP_MapHelp_C:AnimGraph", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x0)
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_MapHelp_AnimGraphNode_TransitionResult_0743C530449AA96914EF558D57AAC911()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/InventoryItems/DEV_MapTool/ABP_MapHelp.ABP_MapHelp_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_MapHelp_AnimGraphNode_TransitionResult_0743C530449AA96914EF558D57AAC911", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_MapHelp_AnimGraphNode_TransitionResult_AB6D13DD44D4C0A6E17BD296C87780E0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/InventoryItems/DEV_MapTool/ABP_MapHelp.ABP_MapHelp_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_MapHelp_AnimGraphNode_TransitionResult_AB6D13DD44D4C0A6E17BD296C87780E0", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_MapHelp_AnimGraphNode_TransitionResult_1529A0824F81BD24F1BEB7A0EACC8AAF()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/InventoryItems/DEV_MapTool/ABP_MapHelp.ABP_MapHelp_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_MapHelp_AnimGraphNode_TransitionResult_1529A0824F81BD24F1BEB7A0EACC8AAF", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_MapHelp_AnimGraphNode_TransitionResult_B70D79314F1B87A09EA11F86B98175BE()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/InventoryItems/DEV_MapTool/ABP_MapHelp.ABP_MapHelp_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_MapHelp_AnimGraphNode_TransitionResult_B70D79314F1B87A09EA11F86B98175BE", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_OpenStarted()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/InventoryItems/DEV_MapTool/ABP_MapHelp.ABP_MapHelp_C:AnimNotify_OpenStarted", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_ReceiveStarted()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/InventoryItems/DEV_MapTool/ABP_MapHelp.ABP_MapHelp_C:AnimNotify_ReceiveStarted", 0)
            UE_CALL_FUNCTION()
        }
        void SetCatchPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/InventoryItems/DEV_MapTool/ABP_MapHelp.ABP_MapHelp_C:SetCatchPage", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_Catch_Entered()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/InventoryItems/DEV_MapTool/ABP_MapHelp.ABP_MapHelp_C:AnimNotify_Catch_Entered", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_Catch_Left()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/InventoryItems/DEV_MapTool/ABP_MapHelp.ABP_MapHelp_C:AnimNotify_Catch_Left", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_CatchAgain_Entered()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/InventoryItems/DEV_MapTool/ABP_MapHelp.ABP_MapHelp_C:AnimNotify_CatchAgain_Entered", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_ABP_MapHelp(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/InventoryItems/DEV_MapTool/ABP_MapHelp.ABP_MapHelp_C:ExecuteUbergraph_ABP_MapHelp", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
