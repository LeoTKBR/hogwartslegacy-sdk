#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ConstrainComponentPropName.hpp>
#include <UE4SS_SDK/Script/Engine/ConstraintInstance.hpp>
#include <UE4SS_SDK/Script/Engine/EAngularDriveMode.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/EAngularConstraintMotion.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/EConstraintFrame.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/ELinearConstraintMotion.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UPhysicsConstraintTemplate;
    class UPrimitiveComponent;

    // Super Size: 0x220
    // Size: 0x430 (unaligned: 0x430, alignment: 0x10)
    class RC_UE4SS_SDK_API UPhysicsConstraintComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        AActor* ConstraintActor1{}; // 0x218
        FConstrainComponentPropName ComponentName1{}; // 0x220
        AActor* ConstraintActor2{}; // 0x228
        FConstrainComponentPropName ComponentName2{}; // 0x230
        uint8 padding_1[0x10]{}; // 0x238
        UPhysicsConstraintTemplate* ConstraintSetup{}; // 0x248
        FMulticastScriptDelegate OnConstraintBroken{}; // 0x250
        FConstraintInstance ConstraintInstance{}; // 0x260

        // Functions.
        void SetOrientationDriveTwistAndSwing(bool bEnableTwistDrive, bool bEnableSwingDrive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetOrientationDriveTwistAndSwing", 2)
            UE_COPY_PROPERTY_CUSTOM(bEnableTwistDrive, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnableSwingDrive, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetOrientationDriveSLERP(bool bEnableSLERP)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetOrientationDriveSLERP", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnableSLERP, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLinearZLimit(TEnumAsByte<ELinearConstraintMotion> ConstraintType, float LimitSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetLinearZLimit", 8)
            UE_COPY_PROPERTY_CUSTOM(ConstraintType, TEnumAsByte<ELinearConstraintMotion>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LimitSize, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetLinearYLimit(TEnumAsByte<ELinearConstraintMotion> ConstraintType, float LimitSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetLinearYLimit", 8)
            UE_COPY_PROPERTY_CUSTOM(ConstraintType, TEnumAsByte<ELinearConstraintMotion>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LimitSize, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetLinearXLimit(TEnumAsByte<ELinearConstraintMotion> ConstraintType, float LimitSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetLinearXLimit", 8)
            UE_COPY_PROPERTY_CUSTOM(ConstraintType, TEnumAsByte<ELinearConstraintMotion>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LimitSize, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetLinearVelocityTarget(FVector& InVelTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetLinearVelocityTarget", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InVelTarget, FVector, 0x0)
        }
        void SetLinearVelocityDrive(bool bEnableDriveX, bool bEnableDriveY, bool bEnableDriveZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetLinearVelocityDrive", 3)
            UE_COPY_PROPERTY_CUSTOM(bEnableDriveX, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnableDriveY, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bEnableDriveZ, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetLinearPositionTarget(FVector& InPosTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetLinearPositionTarget", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InPosTarget, FVector, 0x0)
        }
        void SetLinearPositionDrive(bool bEnableDriveX, bool bEnableDriveY, bool bEnableDriveZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetLinearPositionDrive", 3)
            UE_COPY_PROPERTY_CUSTOM(bEnableDriveX, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnableDriveY, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bEnableDriveZ, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetLinearPlasticity(bool bLinearPlasticity, float LinearPlasticityThreshold)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetLinearPlasticity", 8)
            UE_COPY_PROPERTY_CUSTOM(bLinearPlasticity, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LinearPlasticityThreshold, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetLinearDriveParams(float PositionStrength, float VelocityStrength, float InForceLimit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetLinearDriveParams", 12)
            UE_COPY_PROPERTY_CUSTOM(PositionStrength, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VelocityStrength, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InForceLimit, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetLinearBreakable(bool bLinearBreakable, float LinearBreakThreshold)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetLinearBreakable", 8)
            UE_COPY_PROPERTY_CUSTOM(bLinearBreakable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LinearBreakThreshold, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetDisableCollision(bool bDisableCollision)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetDisableCollision", 1)
            UE_COPY_PROPERTY_CUSTOM(bDisableCollision, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetConstraintReferencePosition(TEnumAsByte<EConstraintFrame::Type> Frame, FVector& RefPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetConstraintReferencePosition", 16)
            UE_COPY_PROPERTY_CUSTOM(Frame, TEnumAsByte<EConstraintFrame::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RefPosition, FVector, 0x4)
        }
        void SetConstraintReferenceOrientation(TEnumAsByte<EConstraintFrame::Type> Frame, FVector& PriAxis, FVector& SecAxis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetConstraintReferenceOrientation", 28)
            UE_COPY_PROPERTY_CUSTOM(Frame, TEnumAsByte<EConstraintFrame::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PriAxis, FVector, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(SecAxis, FVector, 0x10)
        }
        void SetConstraintReferenceFrame(TEnumAsByte<EConstraintFrame::Type> Frame, FTransform& RefFrame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetConstraintReferenceFrame", 64)
            UE_COPY_PROPERTY_CUSTOM(Frame, TEnumAsByte<EConstraintFrame::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RefFrame, FTransform, 0x10)
        }
        void SetConstrainedComponents(UPrimitiveComponent* Component1, FName BoneName1, UPrimitiveComponent* Component2, FName BoneName2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetConstrainedComponents", 32)
            UE_COPY_PROPERTY_CUSTOM(Component1, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName1, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Component2, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(BoneName2, FName, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetAngularVelocityTarget(FVector& InVelTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetAngularVelocityTarget", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InVelTarget, FVector, 0x0)
        }
        void SetAngularVelocityDriveTwistAndSwing(bool bEnableTwistDrive, bool bEnableSwingDrive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetAngularVelocityDriveTwistAndSwing", 2)
            UE_COPY_PROPERTY_CUSTOM(bEnableTwistDrive, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnableSwingDrive, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetAngularVelocityDriveSLERP(bool bEnableSLERP)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetAngularVelocityDriveSLERP", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnableSLERP, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAngularVelocityDrive(bool bEnableSwingDrive, bool bEnableTwistDrive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetAngularVelocityDrive", 2)
            UE_COPY_PROPERTY_CUSTOM(bEnableSwingDrive, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnableTwistDrive, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetAngularTwistLimit(TEnumAsByte<EAngularConstraintMotion> ConstraintType, float TwistLimitAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetAngularTwistLimit", 8)
            UE_COPY_PROPERTY_CUSTOM(ConstraintType, TEnumAsByte<EAngularConstraintMotion>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TwistLimitAngle, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetAngularSwing2Limit(TEnumAsByte<EAngularConstraintMotion> MotionType, float Swing2LimitAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetAngularSwing2Limit", 8)
            UE_COPY_PROPERTY_CUSTOM(MotionType, TEnumAsByte<EAngularConstraintMotion>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Swing2LimitAngle, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetAngularSwing1Limit(TEnumAsByte<EAngularConstraintMotion> MotionType, float Swing1LimitAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetAngularSwing1Limit", 8)
            UE_COPY_PROPERTY_CUSTOM(MotionType, TEnumAsByte<EAngularConstraintMotion>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Swing1LimitAngle, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetAngularPlasticity(bool bAngularPlasticity, float AngularPlasticityThreshold)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetAngularPlasticity", 8)
            UE_COPY_PROPERTY_CUSTOM(bAngularPlasticity, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AngularPlasticityThreshold, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetAngularOrientationTarget(FRotator& InPosTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetAngularOrientationTarget", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InPosTarget, FRotator, 0x0)
        }
        void SetAngularOrientationDrive(bool bEnableSwingDrive, bool bEnableTwistDrive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetAngularOrientationDrive", 2)
            UE_COPY_PROPERTY_CUSTOM(bEnableSwingDrive, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnableTwistDrive, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetAngularDriveParams(float PositionStrength, float VelocityStrength, float InForceLimit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetAngularDriveParams", 12)
            UE_COPY_PROPERTY_CUSTOM(PositionStrength, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VelocityStrength, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InForceLimit, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetAngularDriveMode(TEnumAsByte<EAngularDriveMode::Type> DriveMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetAngularDriveMode", 1)
            UE_COPY_PROPERTY_CUSTOM(DriveMode, TEnumAsByte<EAngularDriveMode::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAngularBreakable(bool bAngularBreakable, float AngularBreakThreshold)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:SetAngularBreakable", 8)
            UE_COPY_PROPERTY_CUSTOM(bAngularBreakable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AngularBreakThreshold, float, 0x4)
            UE_CALL_FUNCTION()
        }
        bool IsBroken()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:IsBroken", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetCurrentTwist()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:GetCurrentTwist", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetCurrentSwing2()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:GetCurrentSwing2", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetCurrentSwing1()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:GetCurrentSwing1", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void GetConstraintForce(FVector& OutLinearForce, FVector& OutAngularForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:GetConstraintForce", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLinearForce, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAngularForce, FVector, 0xC)
        }
        void BreakConstraint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsConstraintComponent:BreakConstraint", 0)
            UE_CALL_FUNCTION()
        }
    };


}
