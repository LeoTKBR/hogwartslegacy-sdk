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
    // Size: 0x7E0 (unaligned: 0x7D8, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_Herb_VenomousTentacula_Flower_C : public WSDK::UAnimInstance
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
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3{}; // 0x460
        FAnimNode_StateResult AnimGraphNode_StateResult_3{}; // 0x4E0
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2{}; // 0x510
        FAnimNode_StateResult AnimGraphNode_StateResult_2{}; // 0x590
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1{}; // 0x5C0
        FAnimNode_StateResult AnimGraphNode_StateResult_1{}; // 0x640
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer{}; // 0x670
        FAnimNode_StateResult AnimGraphNode_StateResult{}; // 0x6F0
        FAnimNode_StateMachine AnimGraphNode_StateMachine{}; // 0x720
        int32 NextIdleIndex{}; // 0x7D0
        int32 RandomInt{}; // 0x7D4

        // Functions.
        void AnimGraph(FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Herbs/VenomousTentacula/ABP_Herb_VenomousTentacula_Flower.ABP_Herb_VenomousTentacula_Flower_C:AnimGraph", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x0)
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Herb_VenomousTentacula_Flower_AnimGraphNode_TransitionResult_752356484CB71959F80A0DAC6338035C()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Herbs/VenomousTentacula/ABP_Herb_VenomousTentacula_Flower.ABP_Herb_VenomousTentacula_Flower_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Herb_VenomousTentacula_Flower_AnimGraphNode_TransitionResult_752356484CB71959F80A0DAC6338035C", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Herb_VenomousTentacula_Flower_AnimGraphNode_TransitionResult_6E79F63745781D99E147598F3C96FC46()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Herbs/VenomousTentacula/ABP_Herb_VenomousTentacula_Flower.ABP_Herb_VenomousTentacula_Flower_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Herb_VenomousTentacula_Flower_AnimGraphNode_TransitionResult_6E79F63745781D99E147598F3C96FC46", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Herb_VenomousTentacula_Flower_AnimGraphNode_TransitionResult_32674CF2423BCCAEFF7F718DD27FB3B2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Herbs/VenomousTentacula/ABP_Herb_VenomousTentacula_Flower.ABP_Herb_VenomousTentacula_Flower_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Herb_VenomousTentacula_Flower_AnimGraphNode_TransitionResult_32674CF2423BCCAEFF7F718DD27FB3B2", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Herb_VenomousTentacula_Flower_AnimGraphNode_TransitionResult_FE507A2D422580CE987CA4B13C5C9612()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Herbs/VenomousTentacula/ABP_Herb_VenomousTentacula_Flower.ABP_Herb_VenomousTentacula_Flower_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Herb_VenomousTentacula_Flower_AnimGraphNode_TransitionResult_FE507A2D422580CE987CA4B13C5C9612", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Herb_VenomousTentacula_Flower_AnimGraphNode_TransitionResult_B89943474E726774F45F32BBB3B6CC31()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Herbs/VenomousTentacula/ABP_Herb_VenomousTentacula_Flower.ABP_Herb_VenomousTentacula_Flower_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Herb_VenomousTentacula_Flower_AnimGraphNode_TransitionResult_B89943474E726774F45F32BBB3B6CC31", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Herb_VenomousTentacula_Flower_AnimGraphNode_TransitionResult_90FA053043D08DC942673DA002B95E10()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Herbs/VenomousTentacula/ABP_Herb_VenomousTentacula_Flower.ABP_Herb_VenomousTentacula_Flower_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Herb_VenomousTentacula_Flower_AnimGraphNode_TransitionResult_90FA053043D08DC942673DA002B95E10", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Herb_VenomousTentacula_Flower_AnimGraphNode_TransitionResult_8108FFF84BE747C3BC832BAF2687E639()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Herbs/VenomousTentacula/ABP_Herb_VenomousTentacula_Flower.ABP_Herb_VenomousTentacula_Flower_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Herb_VenomousTentacula_Flower_AnimGraphNode_TransitionResult_8108FFF84BE747C3BC832BAF2687E639", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Herb_VenomousTentacula_Flower_AnimGraphNode_TransitionResult_35CD23564C280ED942172280B316D545()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Herbs/VenomousTentacula/ABP_Herb_VenomousTentacula_Flower.ABP_Herb_VenomousTentacula_Flower_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Herb_VenomousTentacula_Flower_AnimGraphNode_TransitionResult_35CD23564C280ED942172280B316D545", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_Idle_A_Enter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Herbs/VenomousTentacula/ABP_Herb_VenomousTentacula_Flower.ABP_Herb_VenomousTentacula_Flower_C:AnimNotify_Idle_A_Enter", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_Idle_B_Enter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Herbs/VenomousTentacula/ABP_Herb_VenomousTentacula_Flower.ABP_Herb_VenomousTentacula_Flower_C:AnimNotify_Idle_B_Enter", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_Idle_C_Enter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Herbs/VenomousTentacula/ABP_Herb_VenomousTentacula_Flower.ABP_Herb_VenomousTentacula_Flower_C:AnimNotify_Idle_C_Enter", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_Idle_D_Enter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Herbs/VenomousTentacula/ABP_Herb_VenomousTentacula_Flower.ABP_Herb_VenomousTentacula_Flower_C:AnimNotify_Idle_D_Enter", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_ABP_Herb_VenomousTentacula_Flower(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Herbs/VenomousTentacula/ABP_Herb_VenomousTentacula_Flower.ABP_Herb_VenomousTentacula_Flower_C:ExecuteUbergraph_ABP_Herb_VenomousTentacula_Flower", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
