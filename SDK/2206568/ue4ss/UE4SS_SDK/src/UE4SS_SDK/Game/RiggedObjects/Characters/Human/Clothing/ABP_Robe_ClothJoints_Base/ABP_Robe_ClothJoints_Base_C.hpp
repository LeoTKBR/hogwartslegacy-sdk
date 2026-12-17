#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_Constraint.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_CopyPoseFromMesh.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_LookAt.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_ConvertComponentToLocalSpace.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_ConvertLocalToComponentSpace.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Root.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <UE4SS_SDK/Script/Phoenix/BoolClothInteractorValue.hpp>
#include <UE4SS_SDK/Script/Phoenix/ClothMountTargets.hpp>
#include <UE4SS_SDK/Script/Phoenix/FloatClothInteractorValue.hpp>
#include <UE4SS_SDK/Script/Phoenix/IntClothInteractorValue.hpp>
#include <UE4SS_SDK/Script/Phoenix/Vector2DClothInteractorValue.hpp>
#include <UE4SS_SDK/Script/Phoenix/VectorClothInteractorValue.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UChaosClothingInteractor;
    class UChaosClothingSimulationInteractor;
    class UObject;

    // Super Size: 0x2C0
    // Size: 0x1460 (unaligned: 0x1455, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_Robe_ClothJoints_Base_C : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x2B8
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2C0
        FAnimNode_CopyPoseFromMesh AnimGraphNode_CopyPoseFromMesh{}; // 0x2C8
        FAnimNode_Constraint AnimGraphNode_Constraint_4{}; // 0x4A0
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0x5A8
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0x5C8
        FAnimNode_Constraint AnimGraphNode_Constraint_3{}; // 0x5E8
        FAnimNode_Constraint AnimGraphNode_Constraint_2{}; // 0x6F0
        FAnimNode_Constraint AnimGraphNode_Constraint_1{}; // 0x7F8
        FAnimNode_Constraint AnimGraphNode_Constraint{}; // 0x900
        uint8 padding_2[0x8]{}; // 0xA08
        FAnimNode_LookAt AnimGraphNode_LookAt_4{}; // 0xA10
        FAnimNode_LookAt AnimGraphNode_LookAt_3{}; // 0xBC0
        FAnimNode_LookAt AnimGraphNode_LookAt_2{}; // 0xD70
        FAnimNode_LookAt AnimGraphNode_LookAt_1{}; // 0xF20
        FAnimNode_Root AnimGraphNode_Root{}; // 0x10D0
        FAnimNode_LookAt AnimGraphNode_LookAt{}; // 0x1100
        FTransform ClothTargetHips{}; // 0x12B0
        FTransform ClothTargetLeft{}; // 0x12E0
        FTransform ClothTargetRight{}; // 0x1310
        float ClothTargetAlpha{}; // 0x1340
        float ClothTargetAlphaDesired{}; // 0x1344
        FClothMountTargets ClothMountTargets{}; // 0x1348
        TArray<FName> ValidClothingAssetNames{}; // 0x1360
        FVector2DClothInteractorValue AnimDriveStiffness{}; // 0x1370
        FVector2DClothInteractorValue AnimDriveDamping{}; // 0x137C
        FFloatClothInteractorValue DragCoefficient{}; // 0x1388
        FFloatClothInteractorValue LiftCoefficient{}; // 0x1390
        FFloatClothInteractorValue CollisionThickness{}; // 0x1398
        FFloatClothInteractorValue FrictionCoefficient{}; // 0x13A0
        FFloatClothInteractorValue DampingCoefficient{}; // 0x13A8
        bool ShowDebug{}; // 0x13B0
        uint8 padding_3[0x3]{}; // 0x13B1
        FFloatClothInteractorValue GravityScale{}; // 0x13B4
        FBoolClothInteractorValue UseGravityOverride{}; // 0x13BC
        uint8 padding_4[0x2]{}; // 0x13BE
        FVectorClothInteractorValue GravityOverride{}; // 0x13C0
        FVector2DClothInteractorValue TetherStiffness{}; // 0x13D0
        FFloatClothInteractorValue EdgeStiffness{}; // 0x13DC
        FFloatClothInteractorValue BendingStiffness{}; // 0x13E4
        FFloatClothInteractorValue AreaStiffness{}; // 0x13EC
        FVectorClothInteractorValue LinearVelocityScale{}; // 0x13F4
        FFloatClothInteractorValue AngularVelocityScale{}; // 0x1404
        FFloatClothInteractorValue FictitiousAngularScale{}; // 0x140C
        FFloatClothInteractorValue WindVelocityScale{}; // 0x1414
        FIntClothInteractorValue InterationCount{}; // 0x141C
        FIntClothInteractorValue SubdivisionCount{}; // 0x1424
        uint8 padding_5[0x4]{}; // 0x142C
        UObject* Caller{}; // 0x1430
        float PreviousClothAlpha{}; // 0x1438
        float BlendTime{}; // 0x143C
        FVector2D ActiveAnimDriveStiffness{}; // 0x1440
        FVector2D ActiveAnimDriveDamping{}; // 0x1448
        float LastAnimDriveVelocityScale{}; // 0x1450
        bool TargetsOnly{}; // 0x1454

        // Functions.
        void AnimGraph(FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:AnimGraph", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x0)
        }
        void GetVelocityActor(AActor*& NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:GetVelocityActor", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam, AActor*, 0x0)
        }
        void GetSpeed(float& Speed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:GetSpeed", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Speed, float, 0x0)
        }
        void UpdateVelocityAnimDrive()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:UpdateVelocityAnimDrive", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateClothAlpha(float DeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:UpdateClothAlpha", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool ShouldProcessClothingAsset(FString& ClothingAsset)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:ShouldProcessClothingAsset", 17)
            UE_COPY_PROPERTY_CUSTOM(ClothingAsset, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void RestoreClothingAssetValues()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:Restore Clothing Asset Values", 0)
            UE_CALL_FUNCTION()
        }
        void RestoreClothInteractorValues(UChaosClothingInteractor* ChaosClothInteractor, UChaosClothingSimulationInteractor* ChaosClothSimInterator)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:Restore Cloth Interactor Values", 16)
            UE_COPY_PROPERTY_CUSTOM(ChaosClothInteractor, UChaosClothingInteractor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChaosClothSimInterator, UChaosClothingSimulationInteractor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetClothInteractorValues(UChaosClothingInteractor* ChaosClothInteractor, UChaosClothingSimulationInteractor* ChaosClothSimInterator)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:Set Cloth Interactor Values", 16)
            UE_COPY_PROPERTY_CUSTOM(ChaosClothInteractor, UChaosClothingInteractor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChaosClothSimInterator, UChaosClothingSimulationInteractor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateClothTarget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:Update Cloth Target", 0)
            UE_CALL_FUNCTION()
        }
        void SetClothingAssetValues()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:Set Clothing Asset Values", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Robe_ClothJoints_Base_AnimGraphNode_LookAt_2585B5A94FF85B361E3034931BCB0624()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Robe_ClothJoints_Base_AnimGraphNode_LookAt_2585B5A94FF85B361E3034931BCB0624", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Robe_ClothJoints_Base_AnimGraphNode_LookAt_FB17C4724885D341E2012B9B4FF5781E()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Robe_ClothJoints_Base_AnimGraphNode_LookAt_FB17C4724885D341E2012B9B4FF5781E", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Robe_ClothJoints_Base_AnimGraphNode_LookAt_A6077BAE40160E78E9E8C690781E2893()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Robe_ClothJoints_Base_AnimGraphNode_LookAt_A6077BAE40160E78E9E8C690781E2893", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Robe_ClothJoints_Base_AnimGraphNode_LookAt_FA19EDC14B7EEBA1388BFC9C77A50936()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Robe_ClothJoints_Base_AnimGraphNode_LookAt_FA19EDC14B7EEBA1388BFC9C77A50936", 0)
            UE_CALL_FUNCTION()
        }
        void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Robe_ClothJoints_Base_AnimGraphNode_LookAt_5EEAE11C437407E030FA068B5DF9635C()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Robe_ClothJoints_Base_AnimGraphNode_LookAt_5EEAE11C437407E030FA068B5DF9635C", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintUpdateAnimation(float DeltaTimeX)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:BlueprintUpdateAnimation", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTimeX, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void BlueprintInitializeAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:BlueprintInitializeAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void OnClothTargetEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:OnClothTargetEnd", 0)
            UE_CALL_FUNCTION()
        }
        void OnClothTargetStart(FClothMountTargets& ClothMountTargets, UObject* Caller, bool BlendIn, bool TargetsOnly)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:OnClothTargetStart", 34)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(BlendIn, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(TargetsOnly, bool, 0x21)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ClothMountTargets, FClothMountTargets, 0x0)
        }
        void ExecuteUbergraph_ABP_Robe_ClothJoints_Base(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/ABP_Robe_ClothJoints_Base.ABP_Robe_ClothJoints_Base_C:ExecuteUbergraph_ABP_Robe_ClothJoints_Base", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
