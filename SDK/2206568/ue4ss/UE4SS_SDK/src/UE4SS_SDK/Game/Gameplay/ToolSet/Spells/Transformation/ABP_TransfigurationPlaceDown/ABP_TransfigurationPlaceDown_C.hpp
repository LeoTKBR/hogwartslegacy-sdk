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
    class ABP_TransfigurationPreviewPlacementAnimator_C;

    // Super Size: 0x2C0
    // Size: 0x920 (unaligned: 0x915, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_TransfigurationPlaceDown_C : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x2B8
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2C0
        FAnimNode_Root AnimGraphNode_Root{}; // 0x2C8
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_7{}; // 0x2F8
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_6{}; // 0x320
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_5{}; // 0x348
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_4{}; // 0x370
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_3{}; // 0x398
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2{}; // 0x3C0
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_1{}; // 0x3E8
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult{}; // 0x410
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_5{}; // 0x438
        FAnimNode_StateResult AnimGraphNode_StateResult_5{}; // 0x4B8
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_4{}; // 0x4E8
        FAnimNode_StateResult AnimGraphNode_StateResult_4{}; // 0x568
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3{}; // 0x598
        FAnimNode_StateResult AnimGraphNode_StateResult_3{}; // 0x618
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2{}; // 0x648
        FAnimNode_StateResult AnimGraphNode_StateResult_2{}; // 0x6C8
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1{}; // 0x6F8
        FAnimNode_StateResult AnimGraphNode_StateResult_1{}; // 0x778
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer{}; // 0x7A8
        FAnimNode_StateResult AnimGraphNode_StateResult{}; // 0x828
        FAnimNode_StateMachine AnimGraphNode_StateMachine{}; // 0x858
        ABP_TransfigurationPreviewPlacementAnimator_C* PlacementAnimator{}; // 0x908
        int32 SelectedAnim{}; // 0x910
        bool PlaceDownComplete{}; // 0x914

        // Functions.
        void AnimGraph(FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/ABP_TransfigurationPlaceDown.ABP_TransfigurationPlaceDown_C:AnimGraph", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x0)
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_TransfigurationPlaceDown_AnimGraphNode_TransitionResult_4120AD794D27CE49AF1F02B0A930B772()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/ABP_TransfigurationPlaceDown.ABP_TransfigurationPlaceDown_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_TransfigurationPlaceDown_AnimGraphNode_TransitionResult_4120AD794D27CE49AF1F02B0A930B772", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_TransfigurationPlaceDown_AnimGraphNode_TransitionResult_051B8CFF45064601BFF0468A2B3AF2CB()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/ABP_TransfigurationPlaceDown.ABP_TransfigurationPlaceDown_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_TransfigurationPlaceDown_AnimGraphNode_TransitionResult_051B8CFF45064601BFF0468A2B3AF2CB", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_TransfigurationPlaceDown_AnimGraphNode_TransitionResult_710B6E30478BC906DAC337AF37347A01()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/ABP_TransfigurationPlaceDown.ABP_TransfigurationPlaceDown_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_TransfigurationPlaceDown_AnimGraphNode_TransitionResult_710B6E30478BC906DAC337AF37347A01", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_TransfigurationPlaceDown_AnimGraphNode_TransitionResult_330310B7402253D0DF9F099347ED1411()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/ABP_TransfigurationPlaceDown.ABP_TransfigurationPlaceDown_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_TransfigurationPlaceDown_AnimGraphNode_TransitionResult_330310B7402253D0DF9F099347ED1411", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_PlacementImpact()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/ABP_TransfigurationPlaceDown.ABP_TransfigurationPlaceDown_C:AnimNotify_PlacementImpact", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintUpdateAnimation(float DeltaTimeX)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/ABP_TransfigurationPlaceDown.ABP_TransfigurationPlaceDown_C:BlueprintUpdateAnimation", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTimeX, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_PlaceDownFinished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/ABP_TransfigurationPlaceDown.ABP_TransfigurationPlaceDown_C:AnimNotify_PlaceDownFinished", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_ABP_TransfigurationPlaceDown(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/ABP_TransfigurationPlaceDown.ABP_TransfigurationPlaceDown_C:ExecuteUbergraph_ABP_TransfigurationPlaceDown", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
