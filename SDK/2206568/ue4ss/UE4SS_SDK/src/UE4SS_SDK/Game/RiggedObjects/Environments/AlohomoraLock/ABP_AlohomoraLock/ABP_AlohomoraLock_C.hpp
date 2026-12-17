#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_LayeredBoneBlend.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_ModifyBone.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_StateResult.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_ConvertComponentToLocalSpace.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_ConvertLocalToComponentSpace.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Root.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_SequencePlayer.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_StateMachine.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_TransitionResult.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    // Super Size: 0x2C0
    // Size: 0xAF0 (unaligned: 0xAE5, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_AlohomoraLock_C : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x2B8
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2C0
        FAnimNode_Root AnimGraphNode_Root{}; // 0x2C8
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult_1{}; // 0x2F8
        FAnimNode_TransitionResult AnimGraphNode_TransitionResult{}; // 0x320
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_4{}; // 0x348
        FAnimNode_StateResult AnimGraphNode_StateResult_2{}; // 0x3C8
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3{}; // 0x3F8
        FAnimNode_StateResult AnimGraphNode_StateResult_1{}; // 0x478
        FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend_1{}; // 0x4A8
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2{}; // 0x568
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1{}; // 0x5E8
        FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend{}; // 0x668
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer{}; // 0x728
        FAnimNode_StateResult AnimGraphNode_StateResult{}; // 0x7A8
        FAnimNode_StateMachine AnimGraphNode_StateMachine{}; // 0x7D8
        FAnimNode_ModifyBone AnimGraphNode_ModifyBone_1{}; // 0x888
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0x990
        FAnimNode_ModifyBone AnimGraphNode_ModifyBone{}; // 0x9B0
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0xAB8
        bool RightStick{}; // 0xAD8
        bool LeftStick{}; // 0xAD9
        bool IsUnlocked{}; // 0xADA
        uint8 padding_2[0x1]{}; // 0xADB
        float OuterRot{}; // 0xADC
        float InnerRot{}; // 0xAE0
        bool BeginZoom{}; // 0xAE4

        // Functions.
        void AnimGraph(FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/ABP_AlohomoraLock.ABP_AlohomoraLock_C:AnimGraph", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x0)
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AlohomoraLock_AnimGraphNode_ModifyBone_B03B9B5B4FDB25057E709C8AC29152B0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/ABP_AlohomoraLock.ABP_AlohomoraLock_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AlohomoraLock_AnimGraphNode_ModifyBone_B03B9B5B4FDB25057E709C8AC29152B0", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AlohomoraLock_AnimGraphNode_ModifyBone_D383A54C4203D447DBDC4097AE9875A2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/ABP_AlohomoraLock.ABP_AlohomoraLock_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AlohomoraLock_AnimGraphNode_ModifyBone_D383A54C4203D447DBDC4097AE9875A2", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AlohomoraLock_AnimGraphNode_SequencePlayer_B25D100D441BD1DFD0A43ABECCF3BB9D()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/ABP_AlohomoraLock.ABP_AlohomoraLock_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AlohomoraLock_AnimGraphNode_SequencePlayer_B25D100D441BD1DFD0A43ABECCF3BB9D", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AlohomoraLock_AnimGraphNode_SequencePlayer_8A070E4340E381CBAE00608EAE642B2C()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/ABP_AlohomoraLock.ABP_AlohomoraLock_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AlohomoraLock_AnimGraphNode_SequencePlayer_8A070E4340E381CBAE00608EAE642B2C", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AlohomoraLock_AnimGraphNode_SequencePlayer_8090CB3B4A4F89B751CD3FB32058676B()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/ABP_AlohomoraLock.ABP_AlohomoraLock_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AlohomoraLock_AnimGraphNode_SequencePlayer_8090CB3B4A4F89B751CD3FB32058676B", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AlohomoraLock_AnimGraphNode_TransitionResult_5F88EB444F14D974472F82B244A32D52()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/ABP_AlohomoraLock.ABP_AlohomoraLock_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AlohomoraLock_AnimGraphNode_TransitionResult_5F88EB444F14D974472F82B244A32D52", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintUpdateAnimation(float DeltaTimeX)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/ABP_AlohomoraLock.ABP_AlohomoraLock_C:BlueprintUpdateAnimation", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTimeX, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_ABP_AlohomoraLock(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Environments/AlohomoraLock/ABP_AlohomoraLock.ABP_AlohomoraLock_C:ExecuteUbergraph_ABP_AlohomoraLock", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
