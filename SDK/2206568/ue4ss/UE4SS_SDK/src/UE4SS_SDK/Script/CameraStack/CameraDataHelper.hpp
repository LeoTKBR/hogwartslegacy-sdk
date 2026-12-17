#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box2D.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Matrix.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Plane.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    class AActor;
    class APlayerController;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraDataHelper : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static FRotator VecToRot(FVector Vec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:VecToRot", 24)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_VECTOR(Vec, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0xC)
        }
        static FRotator ToOrientationRotator(FVector Vec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:ToOrientationRotator", 24)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_VECTOR(Vec, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0xC)
        }
        static void SetTargetOffset(FCameraData& CameraData, FVector Value, FVector Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:SetTargetOffset", 200)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_VECTOR(Value, 0xB0)
            UE_COPY_VECTOR(Velocity, 0xBC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
        static void SetRotation(FCameraData& CameraData, FRotator Value, FRotator Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:SetRotation", 200)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Pitch, 0xB0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Yaw, 0xB0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Roll, 0xB0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Velocity.Pitch, 0xBC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Velocity.Yaw, 0xBC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Velocity.Roll, 0xBC, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
        static void SetFocusDistance(FCameraData& CameraData, float Value, float Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:SetFocusDistance", 184)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0xB0)
            UE_COPY_PROPERTY_CUSTOM(Velocity, float, 0xB4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
        static void SetFieldOfView(FCameraData& CameraData, float Value, float Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:SetFieldOfView", 184)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0xB0)
            UE_COPY_PROPERTY_CUSTOM(Velocity, float, 0xB4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
        static void SetCameraSpaceTranslation(FCameraData& CameraData, FVector Value, FVector Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:SetCameraSpaceTranslation", 200)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_VECTOR(Value, 0xB0)
            UE_COPY_VECTOR(Velocity, 0xBC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
        static void SetCameraSpaceRotation(FCameraData& CameraData, FRotator Value, FRotator Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:SetCameraSpaceRotation", 200)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Pitch, 0xB0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Yaw, 0xB0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Roll, 0xB0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Velocity.Pitch, 0xBC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Velocity.Yaw, 0xBC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Velocity.Roll, 0xBC, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
        static void SetArmOrigin(FCameraData& CameraData, FVector Value, FVector Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:SetArmOrigin", 200)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_VECTOR(Value, 0xB0)
            UE_COPY_VECTOR(Velocity, 0xBC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
        static void SetArmLength(FCameraData& CameraData, float Value, float Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:SetArmLength", 184)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0xB0)
            UE_COPY_PROPERTY_CUSTOM(Velocity, float, 0xB4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
        static void SetAperture(FCameraData& CameraData, float Value, float Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:SetAperture", 184)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0xB0)
            UE_COPY_PROPERTY_CUSTOM(Velocity, float, 0xB4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
        static void SetAccumulatedRotationDelta(FCameraData& CameraData, FRotator Value, FRotator Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:SetAccumulatedRotationDelta", 200)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Pitch, 0xB0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Yaw, 0xB0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Roll, 0xB0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Velocity.Pitch, 0xBC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Velocity.Yaw, 0xBC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Velocity.Roll, 0xBC, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
        static float SafeUnwindDegrees(float Deg)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:SafeUnwindDegrees", 8)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_PROPERTY_CUSTOM(Deg, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static FVector RotToVec(FRotator Rot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:RotToVec", 24)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rot.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rot.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rot.Roll, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        static void RotateAroundLocation(FVector& TargetLocation, FVector& InOutViewLocation, FRotator& InOutViewRotation, float AngleInRadians)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:RotateAroundLocation", 40)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_PROPERTY_CUSTOM(AngleInRadians, float, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutViewLocation, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutViewRotation, FRotator, 0x18)
        }
        static FVector RayPlaneIntersection(FVector& RayOrigin, FVector& RayDirection, FPlane& Plane)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:RayPlaneIntersection", 60)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RayOrigin, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(RayDirection, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Plane, FPlane, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x30)
        }
        static FVector GetWorldDirectionAtScreenLocation(FVector2D& InScreenLocation, FMatrix& InInvViewProjectionMatrix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:GetWorldDirectionAtScreenLocation", 92)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InScreenLocation, FVector2D, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InInvViewProjectionMatrix, FMatrix, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x50)
        }
        static void GetTargetOffset(FCameraData& CameraData, FVector& OutValue, FVector& OutVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:GetTargetOffset", 200)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector, 0xB0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVelocity, FVector, 0xBC)
        }
        static bool GetScreenLocationAtWorldLocation(FVector& InWorldLocation, FMatrix& InViewProjectionMatrix, FVector2D& OutScreenLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:GetScreenLocationAtWorldLocation", 89)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InWorldLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InViewProjectionMatrix, FMatrix, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutScreenLocation, FVector2D, 0x50)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x58)
        }
        static void GetRotation(FCameraData& CameraData, FRotator& OutValue, FRotator& OutVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:GetRotation", 200)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FRotator, 0xB0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVelocity, FRotator, 0xBC)
        }
        static float GetFOVFromFocalLength(float InFocalLength, float InSensorWidth, bool bIncOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:GetFOVFromFocalLength", 16)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_PROPERTY_CUSTOM(InFocalLength, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSensorWidth, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bIncOffset, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static void GetFocusDistance(FCameraData& CameraData, float& OutValue, float& OutVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:GetFocusDistance", 184)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, float, 0xB0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVelocity, float, 0xB4)
        }
        static float GetFocalLengthFromFOV(float InFieldOfView, float InSensorWidth, bool bIncOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:GetFocalLengthFromFOV", 16)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_PROPERTY_CUSTOM(InFieldOfView, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSensorWidth, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bIncOffset, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static void GetFieldOfView(FCameraData& CameraData, float& OutValue, float& OutVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:GetFieldOfView", 184)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, float, 0xB0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVelocity, float, 0xB4)
        }
        static void GetCameraSpaceTranslation(FCameraData& CameraData, FVector& OutValue, FVector& OutVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:GetCameraSpaceTranslation", 200)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector, 0xB0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVelocity, FVector, 0xBC)
        }
        static void GetCameraSpaceRotation(FCameraData& CameraData, FRotator& OutValue, FRotator& OutVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:GetCameraSpaceRotation", 200)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FRotator, 0xB0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVelocity, FRotator, 0xBC)
        }
        static void GetArmOrigin(FCameraData& CameraData, FVector& OutValue, FVector& OutVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:GetArmOrigin", 200)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector, 0xB0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVelocity, FVector, 0xBC)
        }
        static void GetArmLength(FCameraData& CameraData, float& OutValue, float& OutVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:GetArmLength", 184)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, float, 0xB0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVelocity, float, 0xB4)
        }
        static void GetAperture(FCameraData& CameraData, float& OutValue, float& OutVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:GetAperture", 184)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, float, 0xB0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVelocity, float, 0xB4)
        }
        static void GetAccumulatedRotationDelta(FCameraData& CameraData, FRotator& OutValue, FRotator& OutVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:GetAccumulatedRotationDelta", 200)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FRotator, 0xB0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVelocity, FRotator, 0xBC)
        }
        static float FindSwingTwistDecomposition(FQuat& Quat, FVector& Axis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:FindSwingTwistDecomposition", 32)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Quat, FQuat, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Axis, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x1C)
        }
        static void DeprojectScreenToWorldStable(APlayerController* PlayerController, FVector2D& InScreenPosition, FVector& OutLocation, FVector& OutDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:DeprojectScreenToWorldStable", 40)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InScreenPosition, FVector2D, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLocation, FVector, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDirection, FVector, 0x1C)
        }
        static FMatrix ComputeViewProjectionMatrix(AActor* InTargetActor, FTransform& InCameraTransform, float InFieldOfView)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:ComputeViewProjectionMatrix", 144)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFieldOfView, float, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InCameraTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FMatrix, 0x50)
        }
        static FVector ComputeClosestDirectionInFrustum(FVector& InTargetDirection, FBox2D& InScreenArea, FVector& InEyeLocation, FMatrix& InViewProjMatrix, FMatrix& InInvViewProjMatrix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:ComputeClosestDirectionInFrustum", 188)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTargetDirection, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InScreenArea, FBox2D, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(InEyeLocation, FVector, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(InViewProjMatrix, FMatrix, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(InInvViewProjMatrix, FMatrix, 0x70)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xB0)
        }
        static void AddTargetOffset(FCameraData& CameraData, FVector Value, FVector Velocity, float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:AddTargetOffset", 204)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_VECTOR(Value, 0xB0)
            UE_COPY_VECTOR(Velocity, 0xBC)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0xC8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
        static void AddRotation(FCameraData& CameraData, FRotator Value, FRotator Velocity, float Scale, bool bAccumulate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:AddRotation", 205)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Pitch, 0xB0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Yaw, 0xB0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Roll, 0xB0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Velocity.Pitch, 0xBC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Velocity.Yaw, 0xBC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Velocity.Roll, 0xBC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0xC8)
            UE_COPY_PROPERTY_CUSTOM(bAccumulate, bool, 0xCC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
        static void AddFocusDistance(FCameraData& CameraData, float Value, float Velocity, float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:AddFocusDistance", 188)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0xB0)
            UE_COPY_PROPERTY_CUSTOM(Velocity, float, 0xB4)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0xB8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
        static void AddFieldOfView(FCameraData& CameraData, float Value, float Velocity, float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:AddFieldOfView", 188)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0xB0)
            UE_COPY_PROPERTY_CUSTOM(Velocity, float, 0xB4)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0xB8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
        static void AddCameraSpaceTranslation(FCameraData& CameraData, FVector Value, FVector Velocity, float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:AddCameraSpaceTranslation", 204)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_VECTOR(Value, 0xB0)
            UE_COPY_VECTOR(Velocity, 0xBC)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0xC8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
        static void AddCameraSpaceRotation(FCameraData& CameraData, FRotator Value, FRotator Velocity, float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:AddCameraSpaceRotation", 204)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Pitch, 0xB0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Yaw, 0xB0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Roll, 0xB0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Velocity.Pitch, 0xBC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Velocity.Yaw, 0xBC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Velocity.Roll, 0xBC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0xC8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
        static void AddArmOrigin(FCameraData& CameraData, FVector Value, FVector Velocity, float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:AddArmOrigin", 204)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_VECTOR(Value, 0xB0)
            UE_COPY_VECTOR(Velocity, 0xBC)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0xC8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
        static void AddArmLength(FCameraData& CameraData, float Value, float Velocity, float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:AddArmLength", 188)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0xB0)
            UE_COPY_PROPERTY_CUSTOM(Velocity, float, 0xB4)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0xB8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
        static void AddAperture(FCameraData& CameraData, float Value, float Velocity, float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraDataHelper:AddAperture", 188)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraDataHelper")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0xB0)
            UE_COPY_PROPERTY_CUSTOM(Velocity, float, 0xB4)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0xB8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
        }
    };


}
