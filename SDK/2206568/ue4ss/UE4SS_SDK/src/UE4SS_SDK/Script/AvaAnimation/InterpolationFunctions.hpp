#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpolationFunctions : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static float SmoothStep(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:SmoothStep", 8)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static FVector SmoothBlendVectors(FVector A, FVector b, float Blend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:SmoothBlendVectors", 40)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_VECTOR(b, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Blend, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x1C)
        }
        static FTransform SmoothBlendTransforms(FTransform A, FTransform b, float Blend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:SmoothBlendTransforms", 160)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, A.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, A.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, A.Scale3D, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, b.Rotation, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, b.Translation, 0x30, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, b.Scale3D, 0x30, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Blend, float, 0x60)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x70)
        }
        static float SmoothBlendScalars(float A, float b, float Blend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:SmoothBlendScalars", 16)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Blend, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static FRotator SmoothBlendRotators(FRotator A, FRotator b, float Blend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:SmoothBlendRotators", 40)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Roll, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Blend, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x1C)
        }
        static FQuat SmoothBlendQuaternions(FQuat A, FQuat b, float Blend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:SmoothBlendQuaternions", 64)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Z, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.W, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Y, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Z, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.W, 0x10, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Blend, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x30)
        }
        static float LinearStep(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:LinearStep", 8)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static FVector LinearBlendVectors(FVector A, FVector b, float Blend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:LinearBlendVectors", 40)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_VECTOR(b, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Blend, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x1C)
        }
        static FTransform LinearBlendTransforms(FTransform A, FTransform b, float Blend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:LinearBlendTransforms", 160)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, A.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, A.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, A.Scale3D, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, b.Rotation, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, b.Translation, 0x30, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, b.Scale3D, 0x30, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Blend, float, 0x60)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x70)
        }
        static float LinearBlendScalars(float A, float b, float Blend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:LinearBlendScalars", 16)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Blend, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static FRotator LinearBlendRotators(FRotator A, FRotator b, float Blend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:LinearBlendRotators", 40)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Roll, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Blend, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x1C)
        }
        static FQuat LinearBlendQuaternions(FQuat A, FQuat b, float Blend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:LinearBlendQuaternions", 64)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Z, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.W, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Y, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Z, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.W, 0x10, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Blend, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x30)
        }
        static float EaseOutStep(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:EaseOutStep", 8)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static float EaseInStep(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:EaseInStep", 8)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static float BoundedSmoothStep(float step_min, float step_max, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:BoundedSmoothStep", 16)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_PROPERTY_CUSTOM(step_min, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(step_max, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static float BoundedLinearStep(float step_min, float step_max, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:BoundedLinearStep", 16)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_PROPERTY_CUSTOM(step_min, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(step_max, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static float BoundedEaseOutStep(float step_min, float step_max, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:BoundedEaseOutStep", 16)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_PROPERTY_CUSTOM(step_min, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(step_max, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static float BoundedEaseInStep(float step_min, float step_max, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:BoundedEaseInStep", 16)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_PROPERTY_CUSTOM(step_min, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(step_max, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static FVector AssymetricallyApproachVectorWithClampedVelocity(FVector current_value, FVector desired_value, float max_positive_delta, float max_negative_delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:AssymetricallyApproachVectorWithClampedVelocity", 44)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_VECTOR(current_value, 0x0)
            UE_COPY_VECTOR(desired_value, 0xC)
            UE_COPY_PROPERTY_CUSTOM(max_positive_delta, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(max_negative_delta, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x20)
        }
        static FVector AssymetricallyApproachVector(FVector current_value, FVector desired_value, float positive_approach_rate, float negative_approach_rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:AssymetricallyApproachVector", 44)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_VECTOR(current_value, 0x0)
            UE_COPY_VECTOR(desired_value, 0xC)
            UE_COPY_PROPERTY_CUSTOM(positive_approach_rate, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(negative_approach_rate, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x20)
        }
        static float AssymetricallyApproachScalarWithClampedVelocity(float current_value, float desired_value, float max_positive_delta, float max_negative_delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:AssymetricallyApproachScalarWithClampedVelocity", 20)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_PROPERTY_CUSTOM(current_value, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(desired_value, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(max_positive_delta, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(max_negative_delta, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static float AssymetricallyApproachScalar(float current_value, float desired_value, float negative_approach_rate, float positive_approach_rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:AssymetricallyApproachScalar", 20)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_PROPERTY_CUSTOM(current_value, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(desired_value, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(negative_approach_rate, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(positive_approach_rate, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static FVector ApproachVectorWithClampedVelocity(FVector current_value, FVector desired_value, float max_delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:ApproachVectorWithClampedVelocity", 40)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_VECTOR(current_value, 0x0)
            UE_COPY_VECTOR(desired_value, 0xC)
            UE_COPY_PROPERTY_CUSTOM(max_delta, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x1C)
        }
        static FVector ApproachVector(FVector current_value, FVector desired_value, float approach_rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:ApproachVector", 40)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_VECTOR(current_value, 0x0)
            UE_COPY_VECTOR(desired_value, 0xC)
            UE_COPY_PROPERTY_CUSTOM(approach_rate, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x1C)
        }
        static FTransform ApproachTransformWithClampedVelocity(FTransform current_value, FTransform desired_value, float max_rotation_delta, float max_translation_delta, float max_scale_delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:ApproachTransformWithClampedVelocity", 160)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, current_value.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, current_value.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, current_value.Scale3D, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, desired_value.Rotation, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, desired_value.Translation, 0x30, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, desired_value.Scale3D, 0x30, 0x20)
            UE_COPY_PROPERTY_CUSTOM(max_rotation_delta, float, 0x60)
            UE_COPY_PROPERTY_CUSTOM(max_translation_delta, float, 0x64)
            UE_COPY_PROPERTY_CUSTOM(max_scale_delta, float, 0x68)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x70)
        }
        static FTransform ApproachTransform(FTransform current_value, FTransform desired_value, float rotation_approach_rate, float translation_approach_rate, float scale_approach_rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:ApproachTransform", 160)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, current_value.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, current_value.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, current_value.Scale3D, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, desired_value.Rotation, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, desired_value.Translation, 0x30, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, desired_value.Scale3D, 0x30, 0x20)
            UE_COPY_PROPERTY_CUSTOM(rotation_approach_rate, float, 0x60)
            UE_COPY_PROPERTY_CUSTOM(translation_approach_rate, float, 0x64)
            UE_COPY_PROPERTY_CUSTOM(scale_approach_rate, float, 0x68)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x70)
        }
        static float ApproachScalarWithClampedVelocity(float current_value, float desired_value, float max_delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:ApproachScalarWithClampedVelocity", 16)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_PROPERTY_CUSTOM(current_value, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(desired_value, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(max_delta, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static float ApproachScalar(float current_value, float desired_value, float approach_rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:ApproachScalar", 16)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_PROPERTY_CUSTOM(current_value, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(desired_value, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(approach_rate, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static FRotator ApproachRotatorWithClampedVelocity(FRotator current_value, FRotator desired_value, float max_delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:ApproachRotatorWithClampedVelocity", 40)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, current_value.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, current_value.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, current_value.Roll, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, desired_value.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, desired_value.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, desired_value.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(max_delta, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x1C)
        }
        static FRotator ApproachRotator(FRotator current_value, FRotator desired_value, float approach_rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:ApproachRotator", 40)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, current_value.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, current_value.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, current_value.Roll, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, desired_value.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, desired_value.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, desired_value.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(approach_rate, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x1C)
        }
        static FQuat ApproachQuaternionWithClampedVelocity(FQuat current_value, FQuat desired_value, float max_delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:ApproachQuaternionWithClampedVelocity", 64)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, current_value.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, current_value.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, current_value.Z, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, current_value.W, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, desired_value.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, desired_value.Y, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, desired_value.Z, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, desired_value.W, 0x10, 0xC)
            UE_COPY_PROPERTY_CUSTOM(max_delta, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x30)
        }
        static FQuat ApproachQuaternion(FQuat current_value, FQuat desired_value, float approach_rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.InterpolationFunctions:ApproachQuaternion", 64)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__InterpolationFunctions")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, current_value.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, current_value.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, current_value.Z, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, current_value.W, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, desired_value.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, desired_value.Y, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, desired_value.Z, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, desired_value.W, 0x10, 0xC)
            UE_COPY_PROPERTY_CUSTOM(approach_rate, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x30)
        }
    };


}
