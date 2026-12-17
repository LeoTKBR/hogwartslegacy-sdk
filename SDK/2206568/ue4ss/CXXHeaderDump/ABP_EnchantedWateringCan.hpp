#ifndef UE4SS_SDK_ABP_EnchantedWateringCan_HPP
#define UE4SS_SDK_ABP_EnchantedWateringCan_HPP

class UABP_EnchantedWateringCan_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_7;                      // 0x02F8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_6;                      // 0x0320 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_5;                      // 0x0348 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_4;                      // 0x0370 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_3;                      // 0x0398 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2;                      // 0x03C0 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_1;                      // 0x03E8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult;                        // 0x0410 (size: 0x28)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_6;                          // 0x0438 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_6;                                // 0x04B8 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_5;                          // 0x04E8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_5;                                // 0x0568 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_4;                          // 0x0598 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_4;                                // 0x0618 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3;                          // 0x0648 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_3;                                // 0x06C8 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2;                          // 0x06F8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_2;                                // 0x0778 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1;                          // 0x07A8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_1;                                // 0x0828 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x0858 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x08D8 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x0908 (size: 0xB0)
    bool Move_Into_Air?;                                                              // 0x09B8 (size: 0x1)
    bool Is_Pouring?;                                                                 // 0x09B9 (size: 0x1)
    TEnumAsByte<E_WateringCanStates::Type> State;                                     // 0x09BA (size: 0x1)

    void AnimGraph(FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_EnchantedWateringCan_AnimGraphNode_TransitionResult_551017644634F71D4B6B28ACF1FEF6CE();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_EnchantedWateringCan_AnimGraphNode_TransitionResult_8518D13D4CC4155E51CA478C0C355A8A();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_EnchantedWateringCan_AnimGraphNode_TransitionResult_D4DBA8964BB05B2558A72EABF7D54184();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_EnchantedWateringCan_AnimGraphNode_TransitionResult_E6E864844B2DA5A10E992BBB0F92B8AF();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_EnchantedWateringCan_AnimGraphNode_TransitionResult_F895E7DA4BE72A23D7D605BAB2C61AE4();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_EnchantedWateringCan_AnimGraphNode_TransitionResult_90A8ED9E4638250E1471758B95C9DC50();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_EnchantedWateringCan_AnimGraphNode_TransitionResult_FD1F967142D5B45F5A88AEB5B0F5F3C7();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_EnchantedWateringCan_AnimGraphNode_TransitionResult_6C365AAF44D235BD6BD94ABF937DD3E4();
    void BlueprintUpdateAnimation(float DeltaTimeX);
    void ExecuteUbergraph_ABP_EnchantedWateringCan(int32 EntryPoint);
}; // Size: 0x9BB

#endif
