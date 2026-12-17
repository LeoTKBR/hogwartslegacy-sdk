#ifndef UE4SS_SDK_ABP_Robe_ClothJoints_Base_HPP
#define UE4SS_SDK_ABP_Robe_ClothJoints_Base_HPP

class UABP_Robe_ClothJoints_Base_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_CopyPoseFromMesh AnimGraphNode_CopyPoseFromMesh;                        // 0x02C8 (size: 0x1D8)
    FAnimNode_Constraint AnimGraphNode_Constraint_4;                                  // 0x04A0 (size: 0x108)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x05A8 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x05C8 (size: 0x20)
    FAnimNode_Constraint AnimGraphNode_Constraint_3;                                  // 0x05E8 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_2;                                  // 0x06F0 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_1;                                  // 0x07F8 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint;                                    // 0x0900 (size: 0x108)
    FAnimNode_LookAt AnimGraphNode_LookAt_4;                                          // 0x0A10 (size: 0x1B0)
    FAnimNode_LookAt AnimGraphNode_LookAt_3;                                          // 0x0BC0 (size: 0x1B0)
    FAnimNode_LookAt AnimGraphNode_LookAt_2;                                          // 0x0D70 (size: 0x1B0)
    FAnimNode_LookAt AnimGraphNode_LookAt_1;                                          // 0x0F20 (size: 0x1B0)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x10D0 (size: 0x30)
    FAnimNode_LookAt AnimGraphNode_LookAt;                                            // 0x1100 (size: 0x1B0)
    FTransform ClothTargetHips;                                                       // 0x12B0 (size: 0x30)
    FTransform ClothTargetLeft;                                                       // 0x12E0 (size: 0x30)
    FTransform ClothTargetRight;                                                      // 0x1310 (size: 0x30)
    float ClothTargetAlpha;                                                           // 0x1340 (size: 0x4)
    float ClothTargetAlphaDesired;                                                    // 0x1344 (size: 0x4)
    FClothMountTargets Cloth Mount Targets;                                           // 0x1348 (size: 0x18)
    TArray<FName> ValidClothingAssetNames;                                            // 0x1360 (size: 0x10)
    FVector2DClothInteractorValue Anim Drive Stiffness;                               // 0x1370 (size: 0xC)
    FVector2DClothInteractorValue Anim Drive Damping;                                 // 0x137C (size: 0xC)
    FFloatClothInteractorValue Drag Coefficient;                                      // 0x1388 (size: 0x8)
    FFloatClothInteractorValue Lift Coefficient;                                      // 0x1390 (size: 0x8)
    FFloatClothInteractorValue Collision Thickness;                                   // 0x1398 (size: 0x8)
    FFloatClothInteractorValue Friction Coefficient;                                  // 0x13A0 (size: 0x8)
    FFloatClothInteractorValue Damping Coefficient;                                   // 0x13A8 (size: 0x8)
    bool Show Debug;                                                                  // 0x13B0 (size: 0x1)
    FFloatClothInteractorValue Gravity Scale;                                         // 0x13B4 (size: 0x8)
    FBoolClothInteractorValue UseGravityOverride;                                     // 0x13BC (size: 0x2)
    FVectorClothInteractorValue Gravity Override;                                     // 0x13C0 (size: 0x10)
    FVector2DClothInteractorValue Tether Stiffness;                                   // 0x13D0 (size: 0xC)
    FFloatClothInteractorValue Edge Stiffness;                                        // 0x13DC (size: 0x8)
    FFloatClothInteractorValue Bending Stiffness;                                     // 0x13E4 (size: 0x8)
    FFloatClothInteractorValue Area Stiffness;                                        // 0x13EC (size: 0x8)
    FVectorClothInteractorValue Linear Velocity Scale;                                // 0x13F4 (size: 0x10)
    FFloatClothInteractorValue Angular Velocity Scale;                                // 0x1404 (size: 0x8)
    FFloatClothInteractorValue Fictitious Angular Scale;                              // 0x140C (size: 0x8)
    FFloatClothInteractorValue Wind Velocity Scale;                                   // 0x1414 (size: 0x8)
    FIntClothInteractorValue Interation Count;                                        // 0x141C (size: 0x8)
    FIntClothInteractorValue Subdivision Count;                                       // 0x1424 (size: 0x8)
    class UObject* Caller;                                                            // 0x1430 (size: 0x8)
    float PreviousClothAlpha;                                                         // 0x1438 (size: 0x4)
    float BlendTime;                                                                  // 0x143C (size: 0x4)
    FVector2D ActiveAnimDriveStiffness;                                               // 0x1440 (size: 0x8)
    FVector2D ActiveAnimDriveDamping;                                                 // 0x1448 (size: 0x8)
    float LastAnimDriveVelocityScale;                                                 // 0x1450 (size: 0x4)
    bool Targets Only;                                                                // 0x1454 (size: 0x1)

    void AnimGraph(FPoseLink& AnimGraph);
    void GetVelocityActor(class AActor*& NewParam);
    void GetSpeed(float& Speed);
    void UpdateVelocityAnimDrive();
    void UpdateClothAlpha(float DeltaTime);
    void ShouldProcessClothingAsset(FString ClothingAsset);
    void Restore Clothing Asset Values();
    void Restore Cloth Interactor Values(class UChaosClothingInteractor* ChaosClothInteractor, class UChaosClothingSimulationInteractor* ChaosClothSimInterator);
    void Set Cloth Interactor Values(class UChaosClothingInteractor* ChaosClothInteractor, class UChaosClothingSimulationInteractor* ChaosClothSimInterator);
    void Update Cloth Target();
    void Set Clothing Asset Values();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Robe_ClothJoints_Base_AnimGraphNode_LookAt_2585B5A94FF85B361E3034931BCB0624();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Robe_ClothJoints_Base_AnimGraphNode_LookAt_FB17C4724885D341E2012B9B4FF5781E();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Robe_ClothJoints_Base_AnimGraphNode_LookAt_A6077BAE40160E78E9E8C690781E2893();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Robe_ClothJoints_Base_AnimGraphNode_LookAt_FA19EDC14B7EEBA1388BFC9C77A50936();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Robe_ClothJoints_Base_AnimGraphNode_LookAt_5EEAE11C437407E030FA068B5DF9635C();
    void BlueprintUpdateAnimation(float DeltaTimeX);
    void BlueprintInitializeAnimation();
    void OnClothTargetEnd();
    void OnClothTargetStart(const FClothMountTargets& ClothMountTargets, class UObject* Caller, bool BlendIn, bool TargetsOnly);
    void ExecuteUbergraph_ABP_Robe_ClothJoints_Base(int32 EntryPoint);
}; // Size: 0x1455

#endif
