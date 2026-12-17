#ifndef UE4SS_SDK_ABP_FloatingBalloon_HPP
#define UE4SS_SDK_ABP_FloatingBalloon_HPP

class UABP_FloatingBalloon_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1;                              // 0x0300 (size: 0x440)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x0740 (size: 0x20)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x0760 (size: 0x20)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics;                                // 0x0780 (size: 0x440)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x0BC0 (size: 0x118)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_1;                                  // 0x0CD8 (size: 0x108)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone;                                    // 0x0DE0 (size: 0x108)
    FRotator PropRotation;                                                            // 0x0EE8 (size: 0xC)
    FRotator BalloonRot;                                                              // 0x0EF4 (size: 0xC)
    float PropSpeed;                                                                  // 0x0F00 (size: 0x4)
    float BalloonRotSpeed;                                                            // 0x0F04 (size: 0x4)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void BlueprintUpdateAnimation(float DeltaTimeX);
    void BlueprintBeginPlay();
    void ExecuteUbergraph_ABP_FloatingBalloon(int32 EntryPoint);
}; // Size: 0xF08

#endif
