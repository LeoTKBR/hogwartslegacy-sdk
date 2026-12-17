#ifndef UE4SS_SDK_ABP_AlohomoraLock_HPP
#define UE4SS_SDK_ABP_AlohomoraLock_HPP

class UABP_AlohomoraLock_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_1;                      // 0x02F8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult;                        // 0x0320 (size: 0x28)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_4;                          // 0x0348 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_2;                                // 0x03C8 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3;                          // 0x03F8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_1;                                // 0x0478 (size: 0x30)
    FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend_1;                      // 0x04A8 (size: 0xC0)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2;                          // 0x0568 (size: 0x80)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1;                          // 0x05E8 (size: 0x80)
    FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend;                        // 0x0668 (size: 0xC0)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x0728 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x07A8 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x07D8 (size: 0xB0)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_1;                                  // 0x0888 (size: 0x108)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x0990 (size: 0x20)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone;                                    // 0x09B0 (size: 0x108)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x0AB8 (size: 0x20)
    bool RightStick;                                                                  // 0x0AD8 (size: 0x1)
    bool LeftStick;                                                                   // 0x0AD9 (size: 0x1)
    bool IsUnlocked;                                                                  // 0x0ADA (size: 0x1)
    float OuterRot;                                                                   // 0x0ADC (size: 0x4)
    float InnerRot;                                                                   // 0x0AE0 (size: 0x4)
    bool BeginZoom;                                                                   // 0x0AE4 (size: 0x1)

    void AnimGraph(FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AlohomoraLock_AnimGraphNode_ModifyBone_B03B9B5B4FDB25057E709C8AC29152B0();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AlohomoraLock_AnimGraphNode_ModifyBone_D383A54C4203D447DBDC4097AE9875A2();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AlohomoraLock_AnimGraphNode_SequencePlayer_B25D100D441BD1DFD0A43ABECCF3BB9D();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AlohomoraLock_AnimGraphNode_SequencePlayer_8A070E4340E381CBAE00608EAE642B2C();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AlohomoraLock_AnimGraphNode_SequencePlayer_8090CB3B4A4F89B751CD3FB32058676B();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_AlohomoraLock_AnimGraphNode_TransitionResult_5F88EB444F14D974472F82B244A32D52();
    void BlueprintUpdateAnimation(float DeltaTimeX);
    void ExecuteUbergraph_ABP_AlohomoraLock(int32 EntryPoint);
}; // Size: 0xAE5

#endif
