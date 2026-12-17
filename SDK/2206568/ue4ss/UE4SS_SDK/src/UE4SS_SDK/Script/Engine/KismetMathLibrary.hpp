#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box2D.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EAxis.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameRate.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntVector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Matrix.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Plane.hpp>
#include <UE4SS_SDK/Script/CoreUObject/QualifiedFrameTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/RandomStream.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/EEasingFunc.hpp>
#include <UE4SS_SDK/Script/Engine/ELerpInterpolationMode.hpp>
#include <UE4SS_SDK/Script/Engine/EMatrixColumns.hpp>
#include <UE4SS_SDK/Script/Engine/FloatSpringState.hpp>
#include <UE4SS_SDK/Script/Engine/VectorSpringState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UKismetMathLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static int32 Xor_IntInt(int32 A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Xor_IntInt", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int64 Xor_Int64Int64(int64 A, int64 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Xor_Int64Int64", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int64, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x10)
        }
        static int32 Wrap(int32 Value, int32 Min, int32 Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Wrap", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Min, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Max, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        static FVector WeightedMovingAverage_FVector(FVector CurrentSample, FVector PreviousSample, float weight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:WeightedMovingAverage_FVector", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(CurrentSample, 0x0)
            UE_COPY_VECTOR(PreviousSample, 0xC)
            UE_COPY_PROPERTY_CUSTOM(weight, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x1C)
        }
        static FRotator WeightedMovingAverage_FRotator(FRotator CurrentSample, FRotator PreviousSample, float weight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:WeightedMovingAverage_FRotator", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CurrentSample.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CurrentSample.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CurrentSample.Roll, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PreviousSample.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PreviousSample.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PreviousSample.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(weight, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x1C)
        }
        static float WeightedMovingAverage_Float(float CurrentSample, float PreviousSample, float weight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:WeightedMovingAverage_Float", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(CurrentSample, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PreviousSample, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(weight, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static float VSizeXYSquared(FVector A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:VSizeXYSquared", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static float VSizeXY(FVector A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:VSizeXY", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static float VSizeSquared(FVector A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:VSizeSquared", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static float VSize2DSquared(FVector2D A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:VSize2DSquared", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float VSize2D(FVector2D A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:VSize2D", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float VSize(FVector A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:VSize", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static FVector VLerp(FVector A, FVector b, float Alpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:VLerp", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_VECTOR(b, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x1C)
        }
        static FVector VInterpTo_Constant(FVector Current, FVector Target, float DeltaTime, float InterpSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:VInterpTo_Constant", 44)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Current, 0x0)
            UE_COPY_VECTOR(Target, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InterpSpeed, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x20)
        }
        static FVector VInterpTo(FVector Current, FVector Target, float DeltaTime, float InterpSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:VInterpTo", 44)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Current, 0x0)
            UE_COPY_VECTOR(Target, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InterpSpeed, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x20)
        }
        static FVector VectorSpringInterp(FVector Current, FVector Target, FVectorSpringState& SpringState, float Stiffness, float CriticalDampingFactor, float DeltaTime, float Mass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:VectorSpringInterp", 76)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Current, 0x0)
            UE_COPY_VECTOR(Target, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Stiffness, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(CriticalDampingFactor, float, 0x34)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x38)
            UE_COPY_PROPERTY_CUSTOM(Mass, float, 0x3C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpringState, FVectorSpringState, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x40)
        }
        static FVector Vector_Zero()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_Zero", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        static FVector Vector_Up()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_Up", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        static void Vector_UnwindEuler(FVector& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_UnwindEuler", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector, 0x0)
        }
        static FVector2D Vector_UnitCartesianToSpherical(FVector A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_UnitCartesianToSpherical", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0xC)
        }
        static FVector Vector_ToRadians(FVector A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_ToRadians", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        static FVector Vector_ToDegrees(FVector A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_ToDegrees", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        static FVector Vector_SnappedToGrid(FVector InVect, float InGridSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_SnappedToGrid", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(InVect, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InGridSize, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static void Vector_Set(FVector& A, float X, float Y, float Z)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_Set", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(X, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector, 0x0)
        }
        static FVector Vector_Right()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_Right", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        static FVector Vector_Reciprocal(FVector& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_Reciprocal", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        static FVector Vector_ProjectOnToNormal(FVector V, FVector InNormal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_ProjectOnToNormal", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(V, 0x0)
            UE_COPY_VECTOR(InNormal, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static FVector Vector_One()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_One", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        static FVector Vector_NormalUnsafe(FVector& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_NormalUnsafe", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        static void Vector_Normalize(FVector& A, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_Normalize", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector, 0x0)
        }
        static FVector Vector_Normal2D(FVector A, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_Normal2D", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector Vector_MirrorByPlane(FVector A, FPlane& InPlane)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_MirrorByPlane", 44)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InPlane, FPlane, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x20)
        }
        static FVector Vector_Left()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_Left", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        static bool Vector_IsZero(FVector& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_IsZero", 13)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static bool Vector_IsUnit(FVector& A, float SquaredLenthTolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_IsUnit", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(SquaredLenthTolerance, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool Vector_IsUniform(FVector& A, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_IsUniform", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool Vector_IsNormal(FVector& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_IsNormal", 13)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static bool Vector_IsNearlyZero(FVector& A, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_IsNearlyZero", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool Vector_IsNAN(FVector& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_IsNAN", 13)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static float Vector_HeadingAngle(FVector A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_HeadingAngle", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static FVector Vector_GetSignVector(FVector A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_GetSignVector", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        static FVector Vector_GetProjection(FVector A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_GetProjection", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        static float Vector_GetAbsMin(FVector A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_GetAbsMin", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static float Vector_GetAbsMax(FVector A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_GetAbsMax", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static FVector Vector_GetAbs(FVector A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_GetAbs", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        static FVector Vector_Forward()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_Forward", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        static FVector Vector_Down()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_Down", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        static float Vector_DistanceSquared(FVector v1, FVector v2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_DistanceSquared", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(v1, 0x0)
            UE_COPY_VECTOR(v2, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        static float Vector_Distance2DSquared(FVector v1, FVector v2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_Distance2DSquared", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(v1, 0x0)
            UE_COPY_VECTOR(v2, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        static float Vector_Distance2D(FVector v1, FVector v2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_Distance2D", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(v1, 0x0)
            UE_COPY_VECTOR(v2, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        static float Vector_Distance(FVector v1, FVector v2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_Distance", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(v1, 0x0)
            UE_COPY_VECTOR(v2, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        static float Vector_CosineAngle2D(FVector A, FVector b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_CosineAngle2D", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_VECTOR(b, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        static FVector Vector_ComponentMin(FVector A, FVector b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_ComponentMin", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_VECTOR(b, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static FVector Vector_ComponentMax(FVector A, FVector b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_ComponentMax", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_VECTOR(b, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static FVector Vector_ClampSizeMax2D(FVector A, float Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_ClampSizeMax2D", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Max, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector Vector_ClampSizeMax(FVector A, float Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_ClampSizeMax", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Max, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector Vector_ClampSize2D(FVector A, float Min, float Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_ClampSize2D", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Min, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Max, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x14)
        }
        static FVector Vector_BoundedToCube(FVector InVect, float InRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_BoundedToCube", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(InVect, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRadius, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector Vector_BoundedToBox(FVector InVect, FVector InBoxMin, FVector InBoxMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_BoundedToBox", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(InVect, 0x0)
            UE_COPY_VECTOR(InBoxMin, 0xC)
            UE_COPY_VECTOR(InBoxMax, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x24)
        }
        static FVector Vector_Backward()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_Backward", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        static void Vector_Assign(FVector& A, FVector& InVector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_Assign", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InVector, FVector, 0xC)
        }
        static void Vector_AddBounded(FVector& A, FVector InAddVect, float InRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector_AddBounded", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(InAddVect, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InRadius, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector, 0x0)
        }
        static FVector4 Vector4_Zero()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_Zero", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x0)
        }
        static float Vector4_SizeSquared3(FVector4& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_SizeSquared3", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static float Vector4_SizeSquared(FVector4& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_SizeSquared", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static float Vector4_Size3(FVector4& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_Size3", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static float Vector4_Size(FVector4& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_Size", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static void Vector4_Set(FVector4& A, float X, float Y, float Z, float W)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_Set", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(W, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
        }
        static FVector4 Vector4_NormalUnsafe3(FVector4& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_NormalUnsafe3", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x10)
        }
        static void Vector4_Normalize3(FVector4& A, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_Normalize3", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
        }
        static FVector4 Vector4_Normal3(FVector4& A, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_Normal3", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x20)
        }
        static FVector4 Vector4_Negated(FVector4& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_Negated", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x10)
        }
        static FVector4 Vector4_MirrorByVector3(FVector4& Direction, FVector4& SurfaceNormal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_MirrorByVector3", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Direction, FVector4, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(SurfaceNormal, FVector4, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x20)
        }
        static bool Vector4_IsZero(FVector4& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_IsZero", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool Vector4_IsUnit3(FVector4& A, float SquaredLenthTolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_IsUnit3", 21)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(SquaredLenthTolerance, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool Vector4_IsNormal3(FVector4& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_IsNormal3", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool Vector4_IsNearlyZero3(FVector4& A, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_IsNearlyZero3", 21)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool Vector4_IsNAN(FVector4& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_IsNAN", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static float Vector4_DotProduct3(FVector4& A, FVector4& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_DotProduct3", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FVector4, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x20)
        }
        static float Vector4_DotProduct(FVector4& A, FVector4& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_DotProduct", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FVector4, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x20)
        }
        static FVector4 Vector4_CrossProduct3(FVector4& A, FVector4& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_CrossProduct3", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FVector4, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x20)
        }
        static void Vector4_Assign(FVector4& A, FVector4& InVector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector4_Assign", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InVector, FVector4, 0x10)
        }
        static FVector2D Vector2DInterpTo_Constant(FVector2D Current, FVector2D Target, float DeltaTime, float InterpSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector2DInterpTo_Constant", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Current.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Current.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Target.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Target.Y, 0x8, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InterpSpeed, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x18)
        }
        static FVector2D Vector2DInterpTo(FVector2D Current, FVector2D Target, float DeltaTime, float InterpSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector2DInterpTo", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Current.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Current.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Target.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Target.Y, 0x8, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InterpSpeed, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x18)
        }
        static FVector2D Vector2D_Zero()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector2D_Zero", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        static FVector2D Vector2D_Unit45Deg()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector2D_Unit45Deg", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        static FVector2D Vector2D_One()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Vector2D_One", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        static FVector VEase(FVector A, FVector b, float Alpha, TEnumAsByte<EEasingFunc::Type> EasingFunc, float BlendExp, int32 Steps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:VEase", 52)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_VECTOR(b, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(EasingFunc, TEnumAsByte<EEasingFunc::Type>, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(BlendExp, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Steps, int32, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x28)
        }
        static FDateTime UtcNow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:UtcNow", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDateTime, 0x0)
        }
        static FVector4 TransformVector4(FMatrix& Matrix, FVector4& Vec4)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:TransformVector4", 96)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Matrix, FMatrix, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Vec4, FVector4, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x50)
        }
        static FRotator TransformRotation(FTransform& T, FRotator Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:TransformRotation", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x30, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x30, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(T, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x3C)
        }
        static FVector TransformLocation(FTransform& T, FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:TransformLocation", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Location, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(T, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x3C)
        }
        static FVector TransformDirection(FTransform& T, FVector Direction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:TransformDirection", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Direction, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(T, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x3C)
        }
        static float Transform_Determinant(FTransform& Transform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Transform_Determinant", 52)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x30)
        }
        static FVector2D ToSign2D(FVector2D A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:ToSign2D", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x8)
        }
        static FVector2D ToRounded2D(FVector2D A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:ToRounded2D", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x8)
        }
        static void ToDirectionAndLength2D(FVector2D A, FVector2D& OutDir, float& OutLength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:ToDirectionAndLength2D", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDir, FVector2D, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLength, float, 0x10)
        }
        static FDateTime Today()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Today", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDateTime, 0x0)
        }
        static FTransform TLerp(FTransform& A, FTransform& b, float Alpha, TEnumAsByte<ELerpInterpolationMode::Type> InterpMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:TLerp", 160)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x60)
            UE_COPY_PROPERTY_CUSTOM(InterpMode, TEnumAsByte<ELerpInterpolationMode::Type>, 0x64)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FTransform, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x70)
        }
        static FTransform TInterpTo(FTransform& Current, FTransform& Target, float DeltaTime, float InterpSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:TInterpTo", 160)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x60)
            UE_COPY_PROPERTY_CUSTOM(InterpSpeed, float, 0x64)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Current, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Target, FTransform, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x70)
        }
        static FTimespan TimespanZeroValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:TimespanZeroValue", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x0)
        }
        static float TimespanRatio(FTimespan A, FTimespan b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:TimespanRatio", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static FTimespan TimespanMinValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:TimespanMinValue", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x0)
        }
        static FTimespan TimespanMaxValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:TimespanMaxValue", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x0)
        }
        static bool TimespanFromString(FString& TimespanString, FTimespan& Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:TimespanFromString", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(TimespanString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, FTimespan, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static FTransform TEase(FTransform& A, FTransform& b, float Alpha, TEnumAsByte<EEasingFunc::Type> EasingFunc, float BlendExp, int32 Steps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:TEase", 160)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x60)
            UE_COPY_PROPERTY_CUSTOM(EasingFunc, TEnumAsByte<EEasingFunc::Type>, 0x64)
            UE_COPY_PROPERTY_CUSTOM(BlendExp, float, 0x68)
            UE_COPY_PROPERTY_CUSTOM(Steps, int32, 0x6C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FTransform, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x70)
        }
        static float Tan(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Tan", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static FVector Subtract_VectorVector(FVector A, FVector b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Subtract_VectorVector", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_VECTOR(b, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static FVector Subtract_VectorInt(FVector A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Subtract_VectorInt", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector Subtract_VectorFloat(FVector A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Subtract_VectorFloat", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector4 Subtract_Vector4Vector4(FVector4& A, FVector4& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Subtract_Vector4Vector4", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FVector4, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x20)
        }
        static FVector2D Subtract_Vector2DVector2D(FVector2D A, FVector2D b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Subtract_Vector2DVector2D", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x10)
        }
        static FVector2D Subtract_Vector2DFloat(FVector2D A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Subtract_Vector2DFloat", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0xC)
        }
        static FTimespan Subtract_TimespanTimespan(FTimespan A, FTimespan b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Subtract_TimespanTimespan", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x10)
        }
        static FQuat Subtract_QuatQuat(FQuat& A, FQuat& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Subtract_QuatQuat", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FQuat, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FQuat, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x20)
        }
        static FLinearColor Subtract_LinearColorLinearColor(FLinearColor A, FLinearColor b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Subtract_LinearColorLinearColor", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.A, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.A, 0x10, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x20)
        }
        static FIntPoint Subtract_IntPointIntPoint(FIntPoint A, FIntPoint b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Subtract_IntPointIntPoint", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, b.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, b.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x10)
        }
        static FIntPoint Subtract_IntPointInt(FIntPoint A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Subtract_IntPointInt", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0xC)
        }
        static int32 Subtract_IntInt(int32 A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Subtract_IntInt", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int64 Subtract_Int64Int64(int64 A, int64 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Subtract_Int64Int64", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int64, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x10)
        }
        static float Subtract_FloatFloat(float A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Subtract_FloatFloat", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static FDateTime Subtract_DateTimeTimespan(FDateTime A, FTimespan b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Subtract_DateTimeTimespan", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDateTime, 0x10)
        }
        static FTimespan Subtract_DateTimeDateTime(FDateTime A, FDateTime b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Subtract_DateTimeDateTime", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x10)
        }
        static uint8 Subtract_ByteByte(uint8 A, uint8 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Subtract_ByteByte", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, uint8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, uint8, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x2)
        }
        static float Square(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Square", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static float Sqrt(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Sqrt", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static FVector Spherical2DToUnitCartesian(FVector2D A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Spherical2DToUnitCartesian", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        static float Sin(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Sin", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static int64 SignOfInteger64(int64 A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:SignOfInteger64", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int64, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x8)
        }
        static int32 SignOfInteger(int32 A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:SignOfInteger", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static float SignOfFloat(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:SignOfFloat", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static void SetRandomStreamSeed(FRandomStream& Stream, int32 NewSeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:SetRandomStreamSeed", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(NewSeed, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Stream, FRandomStream, 0x0)
        }
        static void Set2D(FVector2D& A, float X, float Y)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Set2D", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector2D, 0x0)
        }
        static FVector SelectVector(FVector A, FVector b, bool bPickA)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:SelectVector", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_VECTOR(b, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bPickA, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x1C)
        }
        static FTransform SelectTransform(FTransform& A, FTransform& b, bool bPickA)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:SelectTransform", 160)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(bPickA, bool, 0x60)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FTransform, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x70)
        }
        static FString SelectString(FString& A, FString& b, bool bPickA)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:SelectString", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bPickA, bool, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x28)
        }
        static FRotator SelectRotator(FRotator A, FRotator b, bool bPickA)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:SelectRotator", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Roll, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bPickA, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x1C)
        }
        static UObject* SelectObject(UObject* A, UObject* b, bool bSelectA)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:SelectObject", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSelectA, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x18)
        }
        static int32 SelectInt(int32 A, int32 b, bool bPickA)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:SelectInt", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bPickA, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        static float SelectFloat(float A, float b, bool bPickA)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:SelectFloat", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bPickA, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static FLinearColor SelectColor(FLinearColor A, FLinearColor b, bool bPickA)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:SelectColor", 52)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.A, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.A, 0x10, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bPickA, bool, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x24)
        }
        static UClass* SelectClass(UClass* A, UClass* b, bool bSelectA)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:SelectClass", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, UClass*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, UClass*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSelectA, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UClass*, 0x18)
        }
        static void SeedRandomStream(FRandomStream& Stream)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:SeedRandomStream", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Stream, FRandomStream, 0x0)
        }
        static float SafeDivide(float A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:SafeDivide", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static int64 Round64(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Round64", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x8)
        }
        static int32 Round(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Round", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static FRotator RotatorFromAxisAndAngle(FVector Axis, float Angle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RotatorFromAxisAndAngle", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Axis, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Angle, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x10)
        }
        static FVector RotateAngleAxis(FVector InVect, float AngleDeg, FVector Axis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RotateAngleAxis", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(InVect, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AngleDeg, float, 0xC)
            UE_COPY_VECTOR(Axis, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x1C)
        }
        static FRotator RLerp(FRotator A, FRotator b, float Alpha, bool bShortestPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RLerp", 44)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Roll, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bShortestPath, bool, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x20)
        }
        static FRotator RInterpTo_Constant(FRotator Current, FRotator Target, float DeltaTime, float InterpSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RInterpTo_Constant", 44)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Current.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Current.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Current.Roll, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Target.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Target.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Target.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InterpSpeed, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x20)
        }
        static FRotator RInterpTo(FRotator Current, FRotator Target, float DeltaTime, float InterpSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RInterpTo", 44)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Current.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Current.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Current.Roll, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Target.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Target.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Target.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InterpSpeed, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x20)
        }
        static void RGBToHSV_Vector(FLinearColor RGB, FLinearColor& HSV)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RGBToHSV_Vector", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RGB.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RGB.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RGB.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RGB.A, 0x0, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HSV, FLinearColor, 0x10)
        }
        static void RGBToHSV(FLinearColor InColor, float& H, float& S, float& V, float& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RGBToHSV", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.A, 0x0, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(H, float, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(S, float, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(V, float, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(A, float, 0x1C)
        }
        static FLinearColor RGBLinearToHSV(FLinearColor RGB)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RGBLinearToHSV", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RGB.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RGB.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RGB.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RGB.A, 0x0, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x10)
        }
        static void ResetVectorSpringState(FVectorSpringState& SpringState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:ResetVectorSpringState", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpringState, FVectorSpringState, 0x0)
        }
        static void ResetRandomStream(FRandomStream& Stream)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:ResetRandomStream", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Stream, FRandomStream, 0x0)
        }
        static void ResetFloatSpringState(FFloatSpringState& SpringState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:ResetFloatSpringState", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpringState, FFloatSpringState, 0x0)
        }
        static FRotator REase(FRotator A, FRotator b, float Alpha, bool bShortestPath, TEnumAsByte<EEasingFunc::Type> EasingFunc, float BlendExp, int32 Steps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:REase", 52)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Roll, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bShortestPath, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(EasingFunc, TEnumAsByte<EEasingFunc::Type>, 0x1D)
            UE_COPY_PROPERTY_CUSTOM(BlendExp, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Steps, int32, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x28)
        }
        static FVector RandomUnitVectorInEllipticalConeInRadiansFromStream(FVector& ConeDir, float MaxYawInRadians, float MaxPitchInRadians, FRandomStream& Stream)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomUnitVectorInEllipticalConeInRadiansFromStream", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(MaxYawInRadians, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MaxPitchInRadians, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ConeDir, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Stream, FRandomStream, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x1C)
        }
        static FVector RandomUnitVectorInEllipticalConeInRadians(FVector ConeDir, float MaxYawInRadians, float MaxPitchInRadians)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomUnitVectorInEllipticalConeInRadians", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(ConeDir, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxYawInRadians, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MaxPitchInRadians, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x14)
        }
        static FVector RandomUnitVectorInEllipticalConeInDegreesFromStream(FVector& ConeDir, float MaxYawInDegrees, float MaxPitchInDegrees, FRandomStream& Stream)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomUnitVectorInEllipticalConeInDegreesFromStream", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(MaxYawInDegrees, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MaxPitchInDegrees, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ConeDir, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Stream, FRandomStream, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x1C)
        }
        static FVector RandomUnitVectorInEllipticalConeInDegrees(FVector ConeDir, float MaxYawInDegrees, float MaxPitchInDegrees)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomUnitVectorInEllipticalConeInDegrees", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(ConeDir, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxYawInDegrees, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MaxPitchInDegrees, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x14)
        }
        static FVector RandomUnitVectorInConeInRadiansFromStream(FVector& ConeDir, float ConeHalfAngleInRadians, FRandomStream& Stream)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomUnitVectorInConeInRadiansFromStream", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(ConeHalfAngleInRadians, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ConeDir, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Stream, FRandomStream, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static FVector RandomUnitVectorInConeInRadians(FVector ConeDir, float ConeHalfAngleInRadians)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomUnitVectorInConeInRadians", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(ConeDir, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ConeHalfAngleInRadians, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector RandomUnitVectorInConeInDegreesFromStream(FVector& ConeDir, float ConeHalfAngleInDegrees, FRandomStream& Stream)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomUnitVectorInConeInDegreesFromStream", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(ConeHalfAngleInDegrees, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ConeDir, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Stream, FRandomStream, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static FVector RandomUnitVectorInConeInDegrees(FVector ConeDir, float ConeHalfAngleInDegrees)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomUnitVectorInConeInDegrees", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(ConeDir, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ConeHalfAngleInDegrees, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector RandomUnitVectorFromStream(FRandomStream& Stream)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomUnitVectorFromStream", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Stream, FRandomStream, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        static FVector RandomUnitVector()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomUnitVector", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        static FRotator RandomRotatorFromStream(bool bRoll, FRandomStream& Stream)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomRotatorFromStream", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(bRoll, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Stream, FRandomStream, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0xC)
        }
        static FRotator RandomRotator(bool bRoll)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomRotator", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(bRoll, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x4)
        }
        static FVector RandomPointInBoundingBoxFromStream(FVector Origin, FVector BoxExtent, FRandomStream& Stream)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomPointInBoundingBoxFromStream", 44)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Origin, 0x0)
            UE_COPY_VECTOR(BoxExtent, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Stream, FRandomStream, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x20)
        }
        static FVector RandomPointInBoundingBox(FVector Origin, FVector BoxExtent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomPointInBoundingBox", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Origin, 0x0)
            UE_COPY_VECTOR(BoxExtent, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static int32 RandomIntegerInRangeFromStream(int32 Min, int32 Max, FRandomStream& Stream)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomIntegerInRangeFromStream", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Min, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Max, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Stream, FRandomStream, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static int32 RandomIntegerInRange(int32 Min, int32 Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomIntegerInRange", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Min, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Max, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int32 RandomIntegerFromStream(int32 Max, FRandomStream& Stream)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomIntegerFromStream", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Max, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Stream, FRandomStream, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        static int64 RandomInteger64InRange(int64 Min, int64 Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomInteger64InRange", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Min, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Max, int64, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x10)
        }
        static int64 RandomInteger64(int64 Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomInteger64", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Max, int64, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x8)
        }
        static int32 RandomInteger(int32 Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomInteger", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Max, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static float RandomFloatInRangeFromStream(float Min, float Max, FRandomStream& Stream)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomFloatInRangeFromStream", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Min, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Max, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Stream, FRandomStream, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static float RandomFloatInRange(float Min, float Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomFloatInRange", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Min, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Max, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float RandomFloatFromStream(FRandomStream& Stream)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomFloatFromStream", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Stream, FRandomStream, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float RandomFloat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomFloat", 4)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static bool RandomBoolWithWeightFromStream(float weight, FRandomStream& RandomStream)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomBoolWithWeightFromStream", 13)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(weight, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RandomStream, FRandomStream, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static bool RandomBoolWithWeight(float weight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomBoolWithWeight", 5)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(weight, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        static bool RandomBoolFromStream(FRandomStream& Stream)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomBoolFromStream", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Stream, FRandomStream, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool RandomBool()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RandomBool", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static float RadiansToDegrees(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:RadiansToDegrees", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static FVector Quat_VectorUp(FQuat& Q)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_VectorUp", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector Quat_VectorRight(FQuat& Q)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_VectorRight", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector Quat_VectorForward(FQuat& Q)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_VectorForward", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector Quat_UnrotateVector(FQuat& Q, FVector& V)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_UnrotateVector", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(V, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x1C)
        }
        static float Quat_SizeSquared(FQuat& Q)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_SizeSquared", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static float Quat_Size(FQuat& Q)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_Size", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static void Quat_SetFromEuler(FQuat& Q, FVector& Euler)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_SetFromEuler", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Euler, FVector, 0x10)
        }
        static void Quat_SetComponents(FQuat& Q, float X, float Y, float Z, float W)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_SetComponents", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(W, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
        }
        static FRotator Quat_Rotator(FQuat& Q)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_Rotator", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x10)
        }
        static FVector Quat_RotateVector(FQuat& Q, FVector& V)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_RotateVector", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(V, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x1C)
        }
        static FQuat Quat_Normalized(FQuat& Q, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_Normalized", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x20)
        }
        static void Quat_Normalize(FQuat& Q, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_Normalize", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
        }
        static FQuat Quat_MakeFromEuler(FVector& Euler)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_MakeFromEuler", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Euler, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x10)
        }
        static FQuat Quat_Log(FQuat& Q)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_Log", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x10)
        }
        static bool Quat_IsNormalized(FQuat& Q)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_IsNormalized", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool Quat_IsNonFinite(FQuat& Q)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_IsNonFinite", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool Quat_IsIdentity(FQuat& Q, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_IsIdentity", 21)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool Quat_IsFinite(FQuat& Q)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_IsFinite", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static FQuat Quat_Inversed(FQuat& Q)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_Inversed", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x10)
        }
        static FQuat Quat_Identity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_Identity", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x0)
        }
        static FVector Quat_GetRotationAxis(FQuat& Q)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_GetRotationAxis", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector Quat_GetAxisZ(FQuat& Q)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_GetAxisZ", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector Quat_GetAxisY(FQuat& Q)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_GetAxisY", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector Quat_GetAxisX(FQuat& Q)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_GetAxisX", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static float Quat_GetAngle(FQuat& Q)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_GetAngle", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static FQuat Quat_Exp(FQuat& Q)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_Exp", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x10)
        }
        static FVector Quat_Euler(FQuat& Q)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_Euler", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Q, FQuat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static void Quat_EnforceShortestArcWith(FQuat& A, FQuat& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_EnforceShortestArcWith", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FQuat, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FQuat, 0x10)
        }
        static float Quat_AngularDistance(FQuat& A, FQuat& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Quat_AngularDistance", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FQuat, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FQuat, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x20)
        }
        static FVector ProjectVectorOnToVector(FVector V, FVector Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:ProjectVectorOnToVector", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(V, 0x0)
            UE_COPY_VECTOR(Target, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static FVector ProjectVectorOnToPlane(FVector V, FVector PlaneNormal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:ProjectVectorOnToPlane", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(V, 0x0)
            UE_COPY_VECTOR(PlaneNormal, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static FVector ProjectPointOnToPlane(FVector Point, FVector PlaneBase, FVector PlaneNormal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:ProjectPointOnToPlane", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Point, 0x0)
            UE_COPY_VECTOR(PlaneBase, 0xC)
            UE_COPY_VECTOR(PlaneNormal, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x24)
        }
        static bool PointsAreCoplanar(TArray<FVector>& Points, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:PointsAreCoplanar", 21)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Points, TArray<FVector>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static float PerlinNoise1D(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:PerlinNoise1D", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static int32 Percent_IntInt(int32 A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Percent_IntInt", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static float Percent_FloatFloat(float A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Percent_FloatFloat", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static uint8 Percent_ByteByte(uint8 A, uint8 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Percent_ByteByte", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, uint8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, uint8, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x2)
        }
        static int32 Or_IntInt(int32 A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Or_IntInt", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int64 Or_Int64Int64(int64 A, int64 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Or_Int64Int64", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int64, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x10)
        }
        static FDateTime Now()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Now", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDateTime, 0x0)
        }
        static bool NotEqualExactly_VectorVector(FVector A, FVector b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqualExactly_VectorVector", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_VECTOR(b, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool NotEqualExactly_Vector4Vector4(FVector4& A, FVector4& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqualExactly_Vector4Vector4", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FVector4, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool NotEqualExactly_Vector2DVector2D(FVector2D A, FVector2D b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqualExactly_Vector2DVector2D", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool NotEqual_VectorVector(FVector A, FVector b, float ErrorTolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqual_VectorVector", 29)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_VECTOR(b, 0xC)
            UE_COPY_PROPERTY_CUSTOM(ErrorTolerance, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static bool NotEqual_Vector4Vector4(FVector4& A, FVector4& b, float ErrorTolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqual_Vector4Vector4", 37)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(ErrorTolerance, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FVector4, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        static bool NotEqual_Vector2DVector2D(FVector2D A, FVector2D b, float ErrorTolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqual_Vector2DVector2D", 21)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Y, 0x8, 0x4)
            UE_COPY_PROPERTY_CUSTOM(ErrorTolerance, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool NotEqual_TimespanTimespan(FTimespan A, FTimespan b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqual_TimespanTimespan", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool NotEqual_RotatorRotator(FRotator A, FRotator b, float ErrorTolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqual_RotatorRotator", 29)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Roll, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ErrorTolerance, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static bool NotEqual_QuatQuat(FQuat& A, FQuat& b, float ErrorTolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqual_QuatQuat", 37)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(ErrorTolerance, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FQuat, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FQuat, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        static bool NotEqual_ObjectObject(UObject* A, UObject* b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqual_ObjectObject", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool NotEqual_NameName(FName A, FName b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqual_NameName", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool NotEqual_MatrixMatrix(FMatrix& A, FMatrix& b, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqual_MatrixMatrix", 133)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x80)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FMatrix, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FMatrix, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x84)
        }
        static bool NotEqual_LinearColorLinearColor(FLinearColor A, FLinearColor b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqual_LinearColorLinearColor", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.A, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.A, 0x10, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool NotEqual_IntPointIntPoint(FIntPoint A, FIntPoint b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqual_IntPointIntPoint", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, b.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, b.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool NotEqual_IntInt(int32 A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqual_IntInt", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool NotEqual_Int64Int64(int64 A, int64 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqual_Int64Int64", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int64, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool NotEqual_FloatFloat(float A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqual_FloatFloat", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool NotEqual_DateTimeDateTime(FDateTime A, FDateTime b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqual_DateTimeDateTime", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool NotEqual_ClassClass(UClass* A, UClass* b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqual_ClassClass", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, UClass*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, UClass*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool NotEqual_ByteByte(uint8 A, uint8 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqual_ByteByte", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, uint8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, uint8, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static bool NotEqual_BoolBool(bool A, bool b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NotEqual_BoolBool", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, bool, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static bool Not_PreBool(bool A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Not_PreBool", 2)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static int64 Not_Int64(int64 A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Not_Int64", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int64, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x8)
        }
        static int32 Not_Int(int32 A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Not_Int", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static FVector2D NormalSafe2D(FVector2D A, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NormalSafe2D", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0xC)
        }
        static float NormalizeToRange(float Value, float RangeMin, float RangeMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NormalizeToRange", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RangeMin, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(RangeMax, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static FRotator NormalizedDeltaRotator(FRotator A, FRotator b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NormalizedDeltaRotator", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Roll, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Roll, 0xC, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x18)
        }
        static float NormalizeAxis(float Angle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NormalizeAxis", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Angle, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static void Normalize2D(FVector2D& A, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Normalize2D", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector2D, 0x0)
        }
        static FVector2D Normal2D(FVector2D A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Normal2D", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x8)
        }
        static FVector normal(FVector A, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:normal", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector NegateVector(FVector A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NegateVector", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        static FRotator NegateRotator(FRotator A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NegateRotator", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Roll, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0xC)
        }
        static FVector2D Negated2D(FVector2D& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Negated2D", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector2D, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x8)
        }
        static bool NearlyEqual_TransformTransform(FTransform& A, FTransform& b, float LocationTolerance, float RotationTolerance, float Scale3DTolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NearlyEqual_TransformTransform", 109)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(LocationTolerance, float, 0x60)
            UE_COPY_PROPERTY_CUSTOM(RotationTolerance, float, 0x64)
            UE_COPY_PROPERTY_CUSTOM(Scale3DTolerance, float, 0x68)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FTransform, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x6C)
        }
        static bool NearlyEqual_FloatFloat(float A, float b, float ErrorTolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:NearlyEqual_FloatFloat", 13)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(ErrorTolerance, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static float MultiplyMultiply_FloatFloat(float Base, float Exp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MultiplyMultiply_FloatFloat", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Base, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Exp, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float MultiplyByPi(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MultiplyByPi", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static FVector Multiply_VectorVector(FVector A, FVector b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_VectorVector", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_VECTOR(b, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static FVector Multiply_VectorInt(FVector A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_VectorInt", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector Multiply_VectorFloat(FVector A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_VectorFloat", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector4 Multiply_Vector4Vector4(FVector4& A, FVector4& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_Vector4Vector4", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FVector4, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x20)
        }
        static FVector2D Multiply_Vector2DVector2D(FVector2D A, FVector2D b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_Vector2DVector2D", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x10)
        }
        static FVector2D Multiply_Vector2DFloat(FVector2D A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_Vector2DFloat", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0xC)
        }
        static FTimespan Multiply_TimespanFloat(FTimespan A, float Scalar)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_TimespanFloat", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Scalar, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x10)
        }
        static FRotator Multiply_RotatorInt(FRotator A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_RotatorInt", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Roll, 0x0, 0x8)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x10)
        }
        static FRotator Multiply_RotatorFloat(FRotator A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_RotatorFloat", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Roll, 0x0, 0x8)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x10)
        }
        static FQuat Multiply_QuatQuat(FQuat& A, FQuat& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_QuatQuat", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FQuat, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FQuat, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x20)
        }
        static FMatrix Multiply_MatrixMatrix(FMatrix& A, FMatrix& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_MatrixMatrix", 192)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FMatrix, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FMatrix, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(FMatrix, 0x80)
        }
        static FMatrix Multiply_MatrixFloat(FMatrix& A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_MatrixFloat", 144)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMatrix, 0x50)
        }
        static FLinearColor Multiply_LinearColorLinearColor(FLinearColor A, FLinearColor b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_LinearColorLinearColor", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.A, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.A, 0x10, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x20)
        }
        static FLinearColor Multiply_LinearColorFloat(FLinearColor A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_LinearColorFloat", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x14)
        }
        static FIntPoint Multiply_IntPointIntPoint(FIntPoint A, FIntPoint b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_IntPointIntPoint", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, b.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, b.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x10)
        }
        static FIntPoint Multiply_IntPointInt(FIntPoint A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_IntPointInt", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0xC)
        }
        static int32 Multiply_IntInt(int32 A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_IntInt", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static float Multiply_IntFloat(int32 A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_IntFloat", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static int64 Multiply_Int64Int64(int64 A, int64 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_Int64Int64", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int64, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x10)
        }
        static float Multiply_FloatFloat(float A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_FloatFloat", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static uint8 Multiply_ByteByte(uint8 A, uint8 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Multiply_ByteByte", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, uint8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, uint8, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x2)
        }
        static FVector MirrorVectorByNormal(FVector InVect, FVector InNormal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MirrorVectorByNormal", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(InVect, 0x0)
            UE_COPY_VECTOR(InNormal, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static void MinOfIntArray(TArray<int32>& IntArray, int32& IndexOfMinValue, int32& MinValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MinOfIntArray", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IntArray, TArray<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(IndexOfMinValue, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(MinValue, int32, 0x14)
        }
        static void MinOfFloatArray(TArray<float>& FloatArray, int32& IndexOfMinValue, float& MinValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MinOfFloatArray", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FloatArray, TArray<float>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(IndexOfMinValue, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(MinValue, float, 0x14)
        }
        static void MinOfByteArray(TArray<uint8>& ByteArray, int32& IndexOfMinValue, uint8& MinValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MinOfByteArray", 21)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ByteArray, TArray<uint8>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(IndexOfMinValue, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(MinValue, uint8, 0x14)
        }
        static int64 MinInt64(int64 A, int64 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MinInt64", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int64, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x10)
        }
        static void MinimumAreaRectangle(UObject* WorldContextObject, TArray<FVector>& InVerts, FVector& SampleSurfaceNormal, FVector& OutRectCenter, FRotator& OutRectRotation, float& OutSideLengthX, float& OutSideLengthY, bool bDebugDraw)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MinimumAreaRectangle", 69)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bDebugDraw, bool, 0x44)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InVerts, TArray<FVector>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleSurfaceNormal, FVector, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutRectCenter, FVector, 0x24)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutRectRotation, FRotator, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSideLengthX, float, 0x3C)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSideLengthY, float, 0x40)
        }
        static int32 Min(int32 A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Min", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static void MaxOfIntArray(TArray<int32>& IntArray, int32& IndexOfMaxValue, int32& MaxValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MaxOfIntArray", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IntArray, TArray<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(IndexOfMaxValue, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxValue, int32, 0x14)
        }
        static void MaxOfFloatArray(TArray<float>& FloatArray, int32& IndexOfMaxValue, float& MaxValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MaxOfFloatArray", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FloatArray, TArray<float>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(IndexOfMaxValue, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxValue, float, 0x14)
        }
        static void MaxOfByteArray(TArray<uint8>& ByteArray, int32& IndexOfMaxValue, uint8& MaxValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MaxOfByteArray", 21)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ByteArray, TArray<uint8>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(IndexOfMaxValue, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxValue, uint8, 0x14)
        }
        static int64 MaxInt64(int64 A, int64 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MaxInt64", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int64, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x10)
        }
        static int32 Max(int32 A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Max", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static FVector4 Matrix_TransformVector4(FMatrix& M, FVector4 V)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_TransformVector4", 96)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V.X, 0x40, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V.Y, 0x40, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V.Z, 0x40, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V.W, 0x40, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x50)
        }
        static FVector4 Matrix_TransformVector(FMatrix& M, FVector V)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_TransformVector", 96)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(V, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x50)
        }
        static FVector4 Matrix_TransformPosition(FMatrix& M, FVector V)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_TransformPosition", 96)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(V, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x50)
        }
        static FQuat Matrix_ToQuat(FMatrix& M)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_ToQuat", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x40)
        }
        static void Matrix_SetOrigin(FMatrix& M, FVector NewOrigin)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_SetOrigin", 76)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(NewOrigin, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
        }
        static void Matrix_SetColumn(FMatrix& M, TEnumAsByte<EMatrixColumns::Type> Column, FVector Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_SetColumn", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Column, TEnumAsByte<EMatrixColumns::Type>, 0x40)
            UE_COPY_VECTOR(Value, 0x44)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
        }
        static void Matrix_SetAxis(FMatrix& M, TEnumAsByte<EAxis::Type> Axis, FVector AxisVector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_SetAxis", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Axis, TEnumAsByte<EAxis::Type>, 0x40)
            UE_COPY_VECTOR(AxisVector, 0x44)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
        }
        static FMatrix Matrix_ScaleTranslation(FMatrix& M, FVector Scale3D)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_ScaleTranslation", 144)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Scale3D, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMatrix, 0x50)
        }
        static FMatrix Matrix_RemoveTranslation(FMatrix& M)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_RemoveTranslation", 128)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMatrix, 0x40)
        }
        static void Matrix_RemoveScaling(FMatrix& M, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_RemoveScaling", 68)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
        }
        static FMatrix Matrix_Mirror(FMatrix& M, TEnumAsByte<EAxis::Type> MirrorAxis, TEnumAsByte<EAxis::Type> FlipAxis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_Mirror", 144)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(MirrorAxis, TEnumAsByte<EAxis::Type>, 0x40)
            UE_COPY_PROPERTY_CUSTOM(FlipAxis, TEnumAsByte<EAxis::Type>, 0x41)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMatrix, 0x50)
        }
        static FVector Matrix_InverseTransformVector(FMatrix& M, FVector V)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_InverseTransformVector", 88)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(V, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4C)
        }
        static FVector Matrix_InverseTransformPosition(FMatrix& M, FVector V)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_InverseTransformPosition", 88)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(V, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4C)
        }
        static FMatrix Matrix_Identity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_Identity", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMatrix, 0x0)
        }
        static FVector Matrix_GetUnitAxis(FMatrix& M, TEnumAsByte<EAxis::Type> Axis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetUnitAxis", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Axis, TEnumAsByte<EAxis::Type>, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x44)
        }
        static void Matrix_GetUnitAxes(FMatrix& M, FVector& X, FVector& Y, FVector& Z)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetUnitAxes", 100)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(X, FVector, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(Y, FVector, 0x4C)
            UE_COPY_OUT_PROPERTY_CUSTOM(Z, FVector, 0x58)
        }
        static FMatrix Matrix_GetTransposed(FMatrix& M)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetTransposed", 128)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMatrix, 0x40)
        }
        static FMatrix Matrix_GetTransposeAdjoint(FMatrix& M)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetTransposeAdjoint", 128)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMatrix, 0x40)
        }
        static FVector Matrix_GetScaleVector(FMatrix& M, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetScaleVector", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x44)
        }
        static FVector Matrix_GetScaledAxis(FMatrix& M, TEnumAsByte<EAxis::Type> Axis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetScaledAxis", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Axis, TEnumAsByte<EAxis::Type>, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x44)
        }
        static void Matrix_GetScaledAxes(FMatrix& M, FVector& X, FVector& Y, FVector& Z)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetScaledAxes", 100)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(X, FVector, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(Y, FVector, 0x4C)
            UE_COPY_OUT_PROPERTY_CUSTOM(Z, FVector, 0x58)
        }
        static float Matrix_GetRotDeterminant(FMatrix& M)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetRotDeterminant", 68)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x40)
        }
        static FRotator Matrix_GetRotator(FMatrix& M)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetRotator", 76)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x40)
        }
        static FVector Matrix_GetOrigin(FMatrix& InMatrix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetOrigin", 76)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMatrix, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x40)
        }
        static float Matrix_GetMaximumAxisScale(FMatrix& M)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetMaximumAxisScale", 68)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x40)
        }
        static FMatrix Matrix_GetMatrixWithoutScale(FMatrix& M, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetMatrixWithoutScale", 144)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMatrix, 0x50)
        }
        static FMatrix Matrix_GetInverse(FMatrix& M)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetInverse", 128)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMatrix, 0x40)
        }
        static bool Matrix_GetFrustumTopPlane(FMatrix& M, FPlane& OutPlane)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetFrustumTopPlane", 81)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPlane, FPlane, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        static bool Matrix_GetFrustumRightPlane(FMatrix& M, FPlane& OutPlane)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetFrustumRightPlane", 81)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPlane, FPlane, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        static bool Matrix_GetFrustumNearPlane(FMatrix& M, FPlane& OutPlane)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetFrustumNearPlane", 81)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPlane, FPlane, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        static bool Matrix_GetFrustumLeftPlane(FMatrix& M, FPlane& OutPlane)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetFrustumLeftPlane", 81)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPlane, FPlane, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        static bool Matrix_GetFrustumFarPlane(FMatrix& M, FPlane& OutPlane)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetFrustumFarPlane", 81)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPlane, FPlane, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        static bool Matrix_GetFrustumBottomPlane(FMatrix& M, FPlane& OutPlane)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetFrustumBottomPlane", 81)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPlane, FPlane, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        static float Matrix_GetDeterminant(FMatrix& M)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetDeterminant", 68)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x40)
        }
        static FVector Matrix_GetColumn(FMatrix& M, TEnumAsByte<EMatrixColumns::Type> Column)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_GetColumn", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Column, TEnumAsByte<EMatrixColumns::Type>, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x44)
        }
        static bool Matrix_ContainsNaN(FMatrix& M)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_ContainsNaN", 65)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
        static FMatrix Matrix_ConcatenateTranslation(FMatrix& M, FVector Translation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_ConcatenateTranslation", 144)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Translation, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMatrix, 0x50)
        }
        static FMatrix Matrix_ApplyScale(FMatrix& M, float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Matrix_ApplyScale", 144)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(M, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMatrix, 0x50)
        }
        static float MapRangeUnclamped(float Value, float InRangeA, float InRangeB, float OutRangeA, float OutRangeB)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MapRangeUnclamped", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRangeA, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InRangeB, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OutRangeA, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(OutRangeB, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x14)
        }
        static float MapRangeClamped(float Value, float InRangeA, float InRangeB, float OutRangeA, float OutRangeB)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MapRangeClamped", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRangeA, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InRangeB, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OutRangeA, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(OutRangeB, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x14)
        }
        static FVector4 MakeVector4(float X, float Y, float Z, float W)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeVector4", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(W, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x10)
        }
        static FVector2D MakeVector2D(float X, float Y)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeVector2D", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x8)
        }
        static FVector MakeVector(float X, float Y, float Z)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeVector", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        static FTransform MakeTransform(FVector Location, FRotator Rotation, FVector Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeTransform", 96)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0xC, 0x8)
            UE_COPY_VECTOR(Scale, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x30)
        }
        static FTimespan MakeTimespan2(int32 Days, int32 Hours, int32 Minutes, int32 Seconds, int32 FractionNano)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeTimespan2", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Days, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Hours, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Minutes, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Seconds, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(FractionNano, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x18)
        }
        static FTimespan MakeTimespan(int32 Days, int32 Hours, int32 Minutes, int32 Seconds, int32 Milliseconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeTimespan", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Days, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Hours, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Minutes, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Seconds, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Milliseconds, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x18)
        }
        static FRotator MakeRotFromZY(FVector& Z, FVector& Y)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeRotFromZY", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Z, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Y, FVector, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x18)
        }
        static FRotator MakeRotFromZX(FVector& Z, FVector& X)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeRotFromZX", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Z, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(X, FVector, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x18)
        }
        static FRotator MakeRotFromZ(FVector& Z)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeRotFromZ", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Z, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0xC)
        }
        static FRotator MakeRotFromYZ(FVector& Y, FVector& Z)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeRotFromYZ", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Y, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Z, FVector, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x18)
        }
        static FRotator MakeRotFromYX(FVector& Y, FVector& X)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeRotFromYX", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Y, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(X, FVector, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x18)
        }
        static FRotator MakeRotFromY(FVector& Y)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeRotFromY", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Y, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0xC)
        }
        static FRotator MakeRotFromXZ(FVector& X, FVector& Z)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeRotFromXZ", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(X, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Z, FVector, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x18)
        }
        static FRotator MakeRotFromXY(FVector& X, FVector& Y)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeRotFromXY", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(X, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Y, FVector, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x18)
        }
        static FRotator MakeRotFromX(FVector& X)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeRotFromX", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(X, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0xC)
        }
        static FRotator MakeRotator(float Roll, float Pitch, float Yaw)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeRotator", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Roll, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Pitch, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Yaw, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0xC)
        }
        static FRotator MakeRotationFromAxes(FVector Forward, FVector Right, FVector Up)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeRotationFromAxes", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Forward, 0x0)
            UE_COPY_VECTOR(Right, 0xC)
            UE_COPY_VECTOR(Up, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x24)
        }
        static FTransform MakeRelativeTransform(FTransform& A, FTransform& RelativeTo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeRelativeTransform", 144)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(RelativeTo, FTransform, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x60)
        }
        static FRandomStream MakeRandomStream(int32 InitialSeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeRandomStream", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(InitialSeed, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRandomStream, 0x4)
        }
        static FQualifiedFrameTime MakeQualifiedFrameTime(FFrameNumber Frame, FFrameRate FrameRate, float SubFrame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeQualifiedFrameTime", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Frame.Value, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FrameRate.Numerator, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FrameRate.Denominator, 0x4, 0x4)
            UE_COPY_PROPERTY_CUSTOM(SubFrame, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FQualifiedFrameTime, 0x10)
        }
        static float MakePulsatingValue(float InCurrentTime, float InPulsesPerSecond, float InPhase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakePulsatingValue", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(InCurrentTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPulsesPerSecond, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InPhase, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static FPlane MakePlaneFromPointAndNormal(FVector Point, FVector normal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakePlaneFromPointAndNormal", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Point, 0x0)
            UE_COPY_VECTOR(normal, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPlane, 0x20)
        }
        static FFrameRate MakeFrameRate(int32 Numerator, int32 Denominator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeFrameRate", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Numerator, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Denominator, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFrameRate, 0x8)
        }
        static FDateTime MakeDateTime(int32 Year, int32 Month, int32 Day, int32 Hour, int32 Minute, int32 Second, int32 Millisecond)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeDateTime", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Year, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Month, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Day, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Hour, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Minute, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Second, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Millisecond, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDateTime, 0x20)
        }
        static FLinearColor MakeColor(float R, float G, float b, float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeColor", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(R, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(G, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(A, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x10)
        }
        static FBox2D MakeBox2D(FVector2D Min, FVector2D Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeBox2D", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Min.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Min.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Max.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Max.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBox2D, 0x10)
        }
        static FBox MakeBox(FVector Min, FVector Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:MakeBox", 52)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Min, 0x0)
            UE_COPY_VECTOR(Max, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBox, 0x18)
        }
        static float Loge(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Loge", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static float Log(float A, float Base)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Log", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Base, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static bool LinePlaneIntersection_OriginNormal(FVector& LineStart, FVector& LineEnd, FVector PlaneOrigin, FVector PlaneNormal, float& T, FVector& Intersection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinePlaneIntersection_OriginNormal", 65)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(PlaneOrigin, 0x18)
            UE_COPY_VECTOR(PlaneNormal, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LineStart, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(LineEnd, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(T, float, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(Intersection, FVector, 0x34)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
        static bool LinePlaneIntersection(FVector& LineStart, FVector& LineEnd, FPlane& APlane, float& T, FVector& Intersection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinePlaneIntersection", 65)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LineStart, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(LineEnd, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(APlane, FPlane, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(T, float, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(Intersection, FVector, 0x34)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
        static FLinearColor LinearColorLerpUsingHSV(FLinearColor A, FLinearColor b, float Alpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColorLerpUsingHSV", 52)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.A, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.A, 0x10, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x24)
        }
        static FLinearColor LinearColorLerp(FLinearColor A, FLinearColor b, float Alpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColorLerp", 52)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.A, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.A, 0x10, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x24)
        }
        static FLinearColor LinearColor_Yellow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_Yellow", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        static FLinearColor LinearColor_White()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_White", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        static FLinearColor LinearColor_Transparent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_Transparent", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        static FColor LinearColor_ToRGBE(FLinearColor InLinearColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_ToRGBE", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InLinearColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InLinearColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InLinearColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InLinearColor.A, 0x0, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FColor, 0x10)
        }
        static FLinearColor LinearColor_ToNewOpacity(FLinearColor InColor, float InOpacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_ToNewOpacity", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InOpacity, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x14)
        }
        static void LinearColor_SetTemperature(FLinearColor& InOutColor, float InTemperature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_SetTemperature", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(InTemperature, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutColor, FLinearColor, 0x0)
        }
        static void LinearColor_SetRGBA(FLinearColor& InOutColor, float R, float G, float b, float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_SetRGBA", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(R, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(G, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutColor, FLinearColor, 0x0)
        }
        static void LinearColor_SetRandomHue(FLinearColor& InOutColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_SetRandomHue", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutColor, FLinearColor, 0x0)
        }
        static void LinearColor_SetFromSRGB(FLinearColor& InOutColor, FColor& InSRGB)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_SetFromSRGB", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutColor, FLinearColor, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InSRGB, FColor, 0x10)
        }
        static void LinearColor_SetFromPow22(FLinearColor& InOutColor, FColor& InColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_SetFromPow22", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutColor, FLinearColor, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InColor, FColor, 0x10)
        }
        static void LinearColor_SetFromHSV(FLinearColor& InOutColor, float H, float S, float V, float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_SetFromHSV", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(H, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(S, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(V, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutColor, FLinearColor, 0x0)
        }
        static void LinearColor_Set(FLinearColor& InOutColor, FLinearColor InColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_Set", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.A, 0x10, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutColor, FLinearColor, 0x0)
        }
        static FLinearColor LinearColor_Red()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_Red", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        static FColor LinearColor_QuantizeRound(FLinearColor InColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_QuantizeRound", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.A, 0x0, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FColor, 0x10)
        }
        static FColor LinearColor_Quantize(FLinearColor InColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_Quantize", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.A, 0x0, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FColor, 0x10)
        }
        static bool LinearColor_IsNearEqual(FLinearColor A, FLinearColor b, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_IsNearEqual", 37)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.A, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.A, 0x10, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        static FLinearColor LinearColor_Green()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_Green", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        static FLinearColor LinearColor_Gray()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_Gray", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        static float LinearColor_GetMin(FLinearColor InColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_GetMin", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.A, 0x0, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static float LinearColor_GetMax(FLinearColor InColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_GetMax", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.A, 0x0, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static float LinearColor_GetLuminance(FLinearColor InColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_GetLuminance", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.A, 0x0, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static float LinearColor_Distance(FLinearColor C1, FLinearColor C2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_Distance", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, C1.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, C1.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, C1.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, C1.A, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, C2.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, C2.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, C2.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, C2.A, 0x10, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x20)
        }
        static FLinearColor LinearColor_Desaturated(FLinearColor InColor, float InDesaturation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_Desaturated", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InDesaturation, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x14)
        }
        static FLinearColor LinearColor_Blue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_Blue", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        static FLinearColor LinearColor_Black()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LinearColor_Black", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        static FVector LessLess_VectorRotator(FVector A, FRotator b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LessLess_VectorRotator", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Roll, 0xC, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static bool LessEqual_TimespanTimespan(FTimespan A, FTimespan b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LessEqual_TimespanTimespan", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool LessEqual_IntInt(int32 A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LessEqual_IntInt", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool LessEqual_Int64Int64(int64 A, int64 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LessEqual_Int64Int64", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int64, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool LessEqual_FloatFloat(float A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LessEqual_FloatFloat", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool LessEqual_DateTimeDateTime(FDateTime A, FDateTime b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LessEqual_DateTimeDateTime", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool LessEqual_ByteByte(uint8 A, uint8 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:LessEqual_ByteByte", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, uint8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, uint8, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static bool Less_TimespanTimespan(FTimespan A, FTimespan b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Less_TimespanTimespan", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool Less_IntInt(int32 A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Less_IntInt", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool Less_Int64Int64(int64 A, int64 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Less_Int64Int64", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int64, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool Less_FloatFloat(float A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Less_FloatFloat", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool Less_DateTimeDateTime(FDateTime A, FDateTime b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Less_DateTimeDateTime", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool Less_ByteByte(uint8 A, uint8 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Less_ByteByte", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, uint8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, uint8, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static float Lerp(float A, float b, float Alpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Lerp", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static bool IsZero2D(FVector2D& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:IsZero2D", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector2D, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsPointInBoxWithTransform(FVector Point, FTransform& BoxWorldTransform, FVector BoxExtent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:IsPointInBoxWithTransform", 77)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Point, 0x0)
            UE_COPY_VECTOR(BoxExtent, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BoxWorldTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4C)
        }
        static bool IsPointInBox(FVector Point, FVector BoxOrigin, FVector BoxExtent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:IsPointInBox", 37)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Point, 0x0)
            UE_COPY_VECTOR(BoxOrigin, 0xC)
            UE_COPY_VECTOR(BoxExtent, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        static bool IsNearlyZero2D(FVector2D& A, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:IsNearlyZero2D", 13)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector2D, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static bool IsMorning(FDateTime A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:IsMorning", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsLeapYear(int32 Year)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:IsLeapYear", 5)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Year, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        static bool IsAfternoon(FDateTime A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:IsAfternoon", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static FTransform InvertTransform(FTransform& T)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:InvertTransform", 96)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(T, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x30)
        }
        static FRotator InverseTransformRotation(FTransform& T, FRotator Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:InverseTransformRotation", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x30, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x30, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(T, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x3C)
        }
        static FVector InverseTransformLocation(FTransform& T, FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:InverseTransformLocation", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Location, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(T, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x3C)
        }
        static FVector InverseTransformDirection(FTransform& T, FVector Direction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:InverseTransformDirection", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Direction, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(T, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x3C)
        }
        static FIntPoint IntPoint_Zero()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:IntPoint_Zero", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x0)
        }
        static FIntPoint IntPoint_Up()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:IntPoint_Up", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x0)
        }
        static FIntPoint IntPoint_Right()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:IntPoint_Right", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x0)
        }
        static FIntPoint IntPoint_One()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:IntPoint_One", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x0)
        }
        static FIntPoint IntPoint_Left()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:IntPoint_Left", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x0)
        }
        static FIntPoint IntPoint_Down()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:IntPoint_Down", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x0)
        }
        static bool InRange_IntInt(int32 Value, int32 Min, int32 Max, bool InclusiveMin, bool InclusiveMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:InRange_IntInt", 15)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Min, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Max, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InclusiveMin, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InclusiveMax, bool, 0xD)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xE)
        }
        static bool InRange_Int64Int64(int64 Value, int64 Min, int64 Max, bool InclusiveMin, bool InclusiveMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:InRange_Int64Int64", 27)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Min, int64, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Max, int64, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InclusiveMin, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InclusiveMax, bool, 0x19)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1A)
        }
        static bool InRange_FloatFloat(float Value, float Min, float Max, bool InclusiveMin, bool InclusiveMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:InRange_FloatFloat", 15)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Min, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Max, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InclusiveMin, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InclusiveMax, bool, 0xD)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xE)
        }
        static float Hypotenuse(float Width, float Height)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Hypotenuse", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Width, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static FLinearColor HSVToRGBLinear(FLinearColor HSV)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:HSVToRGBLinear", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, HSV.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, HSV.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, HSV.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, HSV.A, 0x0, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x10)
        }
        static void HSVToRGB_Vector(FLinearColor HSV, FLinearColor& RGB)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:HSVToRGB_Vector", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, HSV.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, HSV.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, HSV.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, HSV.A, 0x0, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RGB, FLinearColor, 0x10)
        }
        static FLinearColor HSVToRGB(float H, float S, float V, float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:HSVToRGB", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(H, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(S, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(V, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(A, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x10)
        }
        static float GridSnap_Float(float Location, float GridSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GridSnap_Float", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Location, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GridSize, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static FVector GreaterGreater_VectorRotator(FVector A, FRotator b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GreaterGreater_VectorRotator", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Roll, 0xC, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static bool GreaterEqual_TimespanTimespan(FTimespan A, FTimespan b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GreaterEqual_TimespanTimespan", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool GreaterEqual_IntInt(int32 A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GreaterEqual_IntInt", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool GreaterEqual_Int64Int64(int64 A, int64 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GreaterEqual_Int64Int64", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int64, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool GreaterEqual_FloatFloat(float A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GreaterEqual_FloatFloat", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool GreaterEqual_DateTimeDateTime(FDateTime A, FDateTime b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GreaterEqual_DateTimeDateTime", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool GreaterEqual_ByteByte(uint8 A, uint8 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GreaterEqual_ByteByte", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, uint8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, uint8, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static bool Greater_TimespanTimespan(FTimespan A, FTimespan b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Greater_TimespanTimespan", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool Greater_IntInt(int32 A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Greater_IntInt", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool Greater_Int64Int64(int64 A, int64 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Greater_Int64Int64", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int64, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool Greater_FloatFloat(float A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Greater_FloatFloat", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool Greater_DateTimeDateTime(FDateTime A, FDateTime b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Greater_DateTimeDateTime", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool Greater_ByteByte(uint8 A, uint8 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Greater_ByteByte", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, uint8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, uint8, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static int32 GetYear(FDateTime A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetYear", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static void GetYawPitchFromVector(FVector InVec, float& Yaw, float& Pitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetYawPitchFromVector", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(InVec, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Yaw, float, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Pitch, float, 0x10)
        }
        static FVector GetVectorArrayAverage(TArray<FVector>& Vectors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetVectorArrayAverage", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Vectors, TArray<FVector>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector GetUpVector(FRotator InRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetUpVector", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Roll, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        static float GetTotalSeconds(FTimespan A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetTotalSeconds", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float GetTotalMinutes(FTimespan A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetTotalMinutes", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float GetTotalMilliseconds(FTimespan A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetTotalMilliseconds", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float GetTotalHours(FTimespan A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetTotalHours", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float GetTotalDays(FTimespan A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetTotalDays", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static FTimespan GetTimeOfDay(FDateTime A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetTimeOfDay", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x8)
        }
        static float GetTAU()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetTAU", 4)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static void GetSlopeDegreeAngles(FVector& MyRightYAxis, FVector& FloorNormal, FVector& UpVector, float& OutSlopePitchDegreeAngle, float& OutSlopeRollDegreeAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetSlopeDegreeAngles", 44)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MyRightYAxis, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(FloorNormal, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(UpVector, FVector, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSlopePitchDegreeAngle, float, 0x24)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSlopeRollDegreeAngle, float, 0x28)
        }
        static int32 GetSeconds(FTimespan A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetSeconds", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int32 GetSecond(FDateTime A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetSecond", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static FVector2D GetRotated2D(FVector2D A, float AngleDeg)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetRotated2D", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(AngleDeg, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0xC)
        }
        static FVector GetRightVector(FRotator InRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetRightVector", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Roll, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        static FVector GetReflectionVector(FVector Direction, FVector SurfaceNormal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetReflectionVector", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Direction, 0x0)
            UE_COPY_VECTOR(SurfaceNormal, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static float GetPointDistanceToSegment(FVector Point, FVector SegmentStart, FVector SegmentEnd)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetPointDistanceToSegment", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Point, 0x0)
            UE_COPY_VECTOR(SegmentStart, 0xC)
            UE_COPY_VECTOR(SegmentEnd, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x24)
        }
        static float GetPointDistanceToLine(FVector Point, FVector LineOrigin, FVector LineDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetPointDistanceToLine", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Point, 0x0)
            UE_COPY_VECTOR(LineOrigin, 0xC)
            UE_COPY_VECTOR(LineDirection, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x24)
        }
        static float GetPI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetPI", 4)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static int32 GetMonth(FDateTime A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetMonth", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int32 GetMinutes(FTimespan A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetMinutes", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int32 GetMinute(FDateTime A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetMinute", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static float GetMinElement(FVector A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetMinElement", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static float GetMin2D(FVector2D A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetMin2D", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static int32 GetMilliseconds(FTimespan A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetMilliseconds", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int32 GetMillisecond(FDateTime A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetMillisecond", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static float GetMaxElement(FVector A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetMaxElement", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static float GetMax2D(FVector2D A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetMax2D", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static int32 GetHours(FTimespan A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetHours", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int32 GetHour12(FDateTime A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetHour12", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int32 GetHour(FDateTime A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetHour", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static FVector GetForwardVector(FRotator InRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetForwardVector", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Roll, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        static FTimespan GetDuration(FTimespan A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetDuration", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x8)
        }
        static FVector GetDirectionUnitVector(FVector From, FVector To)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetDirectionUnitVector", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(From, 0x0)
            UE_COPY_VECTOR(To, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static int32 GetDays(FTimespan A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetDays", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int32 GetDayOfYear(FDateTime A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetDayOfYear", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int32 GetDay(FDateTime A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetDay", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static FDateTime GetDate(FDateTime A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetDate", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDateTime, 0x8)
        }
        static void GetAzimuthAndElevation(FVector InDirection, FTransform& ReferenceFrame, float& Azimuth, float& Elevation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetAzimuthAndElevation", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(InDirection, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ReferenceFrame, FTransform, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Azimuth, float, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(Elevation, float, 0x44)
        }
        static void GetAxes(FRotator A, FVector& X, FVector& Y, FVector& Z)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetAxes", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Roll, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(X, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Y, FVector, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Z, FVector, 0x24)
        }
        static float GetAbsMax2D(FVector2D A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetAbsMax2D", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static FVector2D GetAbs2D(FVector2D A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:GetAbs2D", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x8)
        }
        static float FWrap(float Value, float Min, float Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FWrap", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Min, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Max, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static FIntVector FTruncVector(FVector& InVector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FTruncVector", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InVector, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FIntVector, 0xC)
        }
        static int64 FTrunc64(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FTrunc64", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x8)
        }
        static int32 FTrunc(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FTrunc", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static FTimespan FromSeconds(float Seconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FromSeconds", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Seconds, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x8)
        }
        static FTimespan FromMinutes(float Minutes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FromMinutes", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Minutes, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x8)
        }
        static FTimespan FromMilliseconds(float Milliseconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FromMilliseconds", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Milliseconds, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x8)
        }
        static FTimespan FromHours(float Hours)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FromHours", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Hours, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x8)
        }
        static FTimespan FromDays(float Days)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FromDays", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Days, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x8)
        }
        static float Fraction(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Fraction", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static int32 FMod(float Dividend, float Divisor, float& Remainder)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FMod", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Dividend, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Divisor, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Remainder, float, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        static float FMin(float A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FMin", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float FMax(float A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FMax", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float FloatSpringInterp(float Current, float Target, FFloatSpringState& SpringState, float Stiffness, float CriticalDampingFactor, float DeltaTime, float Mass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FloatSpringInterp", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Current, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Stiffness, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(CriticalDampingFactor, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Mass, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpringState, FFloatSpringState, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x20)
        }
        static float FixedTurn(float InCurrent, float InDesired, float InDeltaRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FixedTurn", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(InCurrent, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDesired, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InDeltaRate, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static float FInterpTo_Constant(float Current, float Target, float DeltaTime, float InterpSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FInterpTo_Constant", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Current, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InterpSpeed, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static float FInterpTo(float Current, float Target, float DeltaTime, float InterpSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FInterpTo", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Current, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InterpSpeed, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static float FInterpEaseInOut(float A, float b, float Alpha, float Exponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FInterpEaseInOut", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Exponent, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static void FindNearestPointsOnLineSegments(FVector Segment1Start, FVector Segment1End, FVector Segment2Start, FVector Segment2End, FVector& Segment1Point, FVector& Segment2Point)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FindNearestPointsOnLineSegments", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Segment1Start, 0x0)
            UE_COPY_VECTOR(Segment1End, 0xC)
            UE_COPY_VECTOR(Segment2Start, 0x18)
            UE_COPY_VECTOR(Segment2End, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Segment1Point, FVector, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(Segment2Point, FVector, 0x3C)
        }
        static FRotator FindLookAtRotation(FVector& Start, FVector& Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FindLookAtRotation", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Start, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Target, FVector, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x18)
        }
        static FVector FindClosestPointOnSegment(FVector Point, FVector SegmentStart, FVector SegmentEnd)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FindClosestPointOnSegment", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Point, 0x0)
            UE_COPY_VECTOR(SegmentStart, 0xC)
            UE_COPY_VECTOR(SegmentEnd, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x24)
        }
        static FVector FindClosestPointOnLine(FVector Point, FVector LineOrigin, FVector LineDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FindClosestPointOnLine", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(Point, 0x0)
            UE_COPY_VECTOR(LineOrigin, 0xC)
            UE_COPY_VECTOR(LineDirection, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x24)
        }
        static int64 FFloor64(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FFloor64", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x8)
        }
        static int32 FFloor(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FFloor", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static float FClamp(float Value, float Min, float Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FClamp", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Min, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Max, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static int64 FCeil64(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FCeil64", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x8)
        }
        static int32 FCeil(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:FCeil", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static float Exp(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Exp", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static bool EqualExactly_VectorVector(FVector A, FVector b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualExactly_VectorVector", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_VECTOR(b, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool EqualExactly_Vector4Vector4(FVector4& A, FVector4& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualExactly_Vector4Vector4", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FVector4, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool EqualExactly_Vector2DVector2D(FVector2D A, FVector2D b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualExactly_Vector2DVector2D", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool EqualEqual_VectorVector(FVector A, FVector b, float ErrorTolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualEqual_VectorVector", 29)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_VECTOR(b, 0xC)
            UE_COPY_PROPERTY_CUSTOM(ErrorTolerance, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static bool EqualEqual_Vector4Vector4(FVector4& A, FVector4& b, float ErrorTolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualEqual_Vector4Vector4", 37)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(ErrorTolerance, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FVector4, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        static bool EqualEqual_Vector2DVector2D(FVector2D A, FVector2D b, float ErrorTolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualEqual_Vector2DVector2D", 21)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Y, 0x8, 0x4)
            UE_COPY_PROPERTY_CUSTOM(ErrorTolerance, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool EqualEqual_TransformTransform(FTransform& A, FTransform& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualEqual_TransformTransform", 97)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FTransform, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x60)
        }
        static bool EqualEqual_TimespanTimespan(FTimespan A, FTimespan b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualEqual_TimespanTimespan", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool EqualEqual_RotatorRotator(FRotator A, FRotator b, float ErrorTolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualEqual_RotatorRotator", 29)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Roll, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ErrorTolerance, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static bool EqualEqual_QuatQuat(FQuat& A, FQuat& b, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualEqual_QuatQuat", 37)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FQuat, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FQuat, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        static bool EqualEqual_ObjectObject(UObject* A, UObject* b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualEqual_ObjectObject", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool EqualEqual_NameName(FName A, FName b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualEqual_NameName", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool EqualEqual_MatrixMatrix(FMatrix& A, FMatrix& b, float Tolerance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualEqual_MatrixMatrix", 133)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x80)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FMatrix, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FMatrix, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x84)
        }
        static bool EqualEqual_LinearColorLinearColor(FLinearColor A, FLinearColor b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualEqual_LinearColorLinearColor", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.A, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.A, 0x10, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool EqualEqual_IntInt(int32 A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualEqual_IntInt", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool EqualEqual_Int64Int64(int64 A, int64 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualEqual_Int64Int64", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int64, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool EqualEqual_FloatFloat(float A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualEqual_FloatFloat", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool EqualEqual_DateTimeDateTime(FDateTime A, FDateTime b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualEqual_DateTimeDateTime", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool EqualEqual_ClassClass(UClass* A, UClass* b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualEqual_ClassClass", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, UClass*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, UClass*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool EqualEqual_ByteByte(uint8 A, uint8 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualEqual_ByteByte", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, uint8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, uint8, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static bool EqualEqual_BoolBool(bool A, bool b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:EqualEqual_BoolBool", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, bool, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static bool Equal_IntPointIntPoint(FIntPoint A, FIntPoint b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Equal_IntPointIntPoint", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, b.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, b.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static float Ease(float A, float b, float Alpha, TEnumAsByte<EEasingFunc::Type> EasingFunc, float BlendExp, int32 Steps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Ease", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EasingFunc, TEnumAsByte<EEasingFunc::Type>, 0xC)
            UE_COPY_PROPERTY_CUSTOM(BlendExp, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Steps, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        static FVector DynamicWeightedMovingAverage_FVector(FVector CurrentSample, FVector PreviousSample, float MaxDistance, float MinWeight, float MaxWeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DynamicWeightedMovingAverage_FVector", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(CurrentSample, 0x0)
            UE_COPY_VECTOR(PreviousSample, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MaxDistance, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MinWeight, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(MaxWeight, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x24)
        }
        static FRotator DynamicWeightedMovingAverage_FRotator(FRotator CurrentSample, FRotator PreviousSample, float MaxDistance, float MinWeight, float MaxWeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DynamicWeightedMovingAverage_FRotator", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CurrentSample.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CurrentSample.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CurrentSample.Roll, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PreviousSample.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PreviousSample.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PreviousSample.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MaxDistance, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MinWeight, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(MaxWeight, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x24)
        }
        static float DynamicWeightedMovingAverage_Float(float CurrentSample, float PreviousSample, float MaxDistance, float MinWeight, float MaxWeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DynamicWeightedMovingAverage_Float", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(CurrentSample, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PreviousSample, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(MaxDistance, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MinWeight, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MaxWeight, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x14)
        }
        static float DotProduct2D(FVector2D A, FVector2D b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DotProduct2D", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static float Dot_VectorVector(FVector A, FVector b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Dot_VectorVector", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_VECTOR(b, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        static FVector Divide_VectorVector(FVector A, FVector b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Divide_VectorVector", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_VECTOR(b, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static FVector Divide_VectorInt(FVector A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Divide_VectorInt", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector Divide_VectorFloat(FVector A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Divide_VectorFloat", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector4 Divide_Vector4Vector4(FVector4& A, FVector4& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Divide_Vector4Vector4", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FVector4, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x20)
        }
        static FVector2D Divide_Vector2DVector2D(FVector2D A, FVector2D b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Divide_Vector2DVector2D", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x10)
        }
        static FVector2D Divide_Vector2DFloat(FVector2D A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Divide_Vector2DFloat", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0xC)
        }
        static FTimespan Divide_TimespanFloat(FTimespan A, float Scalar)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Divide_TimespanFloat", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Scalar, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x10)
        }
        static FLinearColor Divide_LinearColorLinearColor(FLinearColor A, FLinearColor b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Divide_LinearColorLinearColor", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.A, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.A, 0x10, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x20)
        }
        static FIntPoint Divide_IntPointIntPoint(FIntPoint A, FIntPoint b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Divide_IntPointIntPoint", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, b.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, b.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x10)
        }
        static FIntPoint Divide_IntPointInt(FIntPoint A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Divide_IntPointInt", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0xC)
        }
        static int32 Divide_IntInt(int32 A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Divide_IntInt", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int64 Divide_Int64Int64(int64 A, int64 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Divide_Int64Int64", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int64, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x10)
        }
        static float Divide_FloatFloat(float A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Divide_FloatFloat", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static uint8 Divide_ByteByte(uint8 A, uint8 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Divide_ByteByte", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, uint8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, uint8, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x2)
        }
        static float DistanceSquared2D(FVector2D v1, FVector2D v2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DistanceSquared2D", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, v1.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, v1.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, v2.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, v2.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static float Distance2D(FVector2D v1, FVector2D v2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Distance2D", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, v1.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, v1.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, v2.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, v2.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static float DegTan(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DegTan", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static float DegSin(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DegSin", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static float DegreesToRadians(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DegreesToRadians", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static float DegCos(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DegCos", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static float DegAtan2(float Y, float X)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DegAtan2", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float DegAtan(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DegAtan", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static float DegAsin(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DegAsin", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static float DegAcos(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DegAcos", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static int32 DaysInYear(int32 Year)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DaysInYear", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Year, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static int32 DaysInMonth(int32 Year, int32 Month)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DaysInMonth", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Year, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Month, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static FDateTime DateTimeMinValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DateTimeMinValue", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDateTime, 0x0)
        }
        static FDateTime DateTimeMaxValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DateTimeMaxValue", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDateTime, 0x0)
        }
        static bool DateTimeFromString(FString& DateTimeString, FDateTime& Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DateTimeFromString", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(DateTimeString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, FDateTime, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool DateTimeFromIsoString(FString& IsoString, FDateTime& Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:DateTimeFromIsoString", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(IsoString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, FDateTime, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static float CrossProduct2D(FVector2D A, FVector2D b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:CrossProduct2D", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static FVector Cross_VectorVector(FVector A, FVector b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Cross_VectorVector", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_VECTOR(b, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static FVector CreateVectorFromYawPitch(float Yaw, float Pitch, float Length)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:CreateVectorFromYawPitch", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Yaw, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Pitch, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Length, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        static float Cos(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Cos", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static FTransform ConvertTransformToRelative(FTransform& Transform, FTransform& ParentTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:ConvertTransformToRelative", 144)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ParentTransform, FTransform, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x60)
        }
        static FVector2D Conv_VectorToVector2D(FVector InVector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_VectorToVector2D", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(InVector, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0xC)
        }
        static FTransform Conv_VectorToTransform(FVector InLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_VectorToTransform", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(InLocation, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        static FRotator Conv_VectorToRotator(FVector InVec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_VectorToRotator", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(InVec, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0xC)
        }
        static FQuat Conv_VectorToQuaternion(FVector InVec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_VectorToQuaternion", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(InVec, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x10)
        }
        static FLinearColor Conv_VectorToLinearColor(FVector InVec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_VectorToLinearColor", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(InVec, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0xC)
        }
        static FVector Conv_Vector4ToVector(FVector4& InVector4)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_Vector4ToVector", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InVector4, FVector4, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FRotator Conv_Vector4ToRotator(FVector4& InVec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_Vector4ToRotator", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InVec, FVector4, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x10)
        }
        static FQuat Conv_Vector4ToQuaternion(FVector4& InVec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_Vector4ToQuaternion", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InVec, FVector4, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x10)
        }
        static FVector Conv_Vector2DToVector(FVector2D InVector2D, float Z)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_Vector2DToVector", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InVector2D.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InVector2D.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        static FIntPoint Conv_Vector2DToIntPoint(FVector2D InVector2D)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_Vector2DToIntPoint", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InVector2D.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InVector2D.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x8)
        }
        static FMatrix Conv_TransformToMatrix(FTransform& Transform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_TransformToMatrix", 112)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMatrix, 0x30)
        }
        static FVector Conv_RotatorToVector(FRotator InRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_RotatorToVector", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Roll, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        static FTransform Conv_RotatorToTransform(FRotator& InRotator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_RotatorToTransform", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InRotator, FRotator, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        static FTransform Conv_MatrixToTransform(FMatrix& InMatrix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_MatrixToTransform", 112)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMatrix, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x40)
        }
        static FRotator Conv_MatrixToRotator(FMatrix& InMatrix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_MatrixToRotator", 76)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMatrix, FMatrix, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x40)
        }
        static FVector Conv_LinearColorToVector(FLinearColor InLinearColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_LinearColorToVector", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InLinearColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InLinearColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InLinearColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InLinearColor.A, 0x0, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FColor Conv_LinearColorToColor(FLinearColor InLinearColor, bool InUseSRGB)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_LinearColorToColor", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InLinearColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InLinearColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InLinearColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InLinearColor.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InUseSRGB, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FColor, 0x14)
        }
        static FVector Conv_IntVectorToVector(FIntVector& InIntVector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_IntVectorToVector", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InIntVector, FIntVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        static FIntVector Conv_IntToIntVector(int32 inInt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_IntToIntVector", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(inInt, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntVector, 0x4)
        }
        static int64 Conv_IntToInt64(int32 inInt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_IntToInt64", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(inInt, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x8)
        }
        static float Conv_IntToFloat(int32 inInt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_IntToFloat", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(inInt, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static uint8 Conv_IntToByte(int32 inInt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_IntToByte", 5)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(inInt, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x4)
        }
        static bool Conv_IntToBool(int32 inInt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_IntToBool", 5)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(inInt, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        static FVector2D Conv_IntPointToVector2D(FIntPoint InIntPoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_IntPointToVector2D", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InIntPoint.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InIntPoint.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x8)
        }
        static int32 Conv_Int64ToInt(int64 inInt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_Int64ToInt", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(inInt, int64, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static uint8 Conv_Int64ToByte(int64 inInt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_Int64ToByte", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(inInt, int64, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x8)
        }
        static FVector Conv_FloatToVector(float InFloat)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_FloatToVector", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(InFloat, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        static FLinearColor Conv_FloatToLinearColor(float InFloat)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_FloatToLinearColor", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(InFloat, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x4)
        }
        static FLinearColor Conv_ColorToLinearColor(FColor InColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_ColorToLinearColor", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InColor.b, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InColor.G, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InColor.R, 0x0, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InColor.A, 0x0, 0x3)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x4)
        }
        static int32 Conv_ByteToInt(uint8 InByte)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_ByteToInt", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(InByte, uint8, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static float Conv_ByteToFloat(uint8 InByte)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_ByteToFloat", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(InByte, uint8, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static int32 Conv_BoolToInt(bool InBool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_BoolToInt", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(InBool, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static float Conv_BoolToFloat(bool InBool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_BoolToFloat", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(InBool, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static uint8 Conv_BoolToByte(bool InBool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Conv_BoolToByte", 2)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(InBool, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x1)
        }
        static FTransform ComposeTransforms(FTransform& A, FTransform& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:ComposeTransforms", 144)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FTransform, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x60)
        }
        static FRotator ComposeRotators(FRotator A, FRotator b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:ComposeRotators", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Roll, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Roll, 0xC, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x18)
        }
        static bool ClassIsChildOf(UClass* TestClass, UClass* ParentClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:ClassIsChildOf", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(TestClass, UClass*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParentClass, UClass*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static FVector ClampVectorSize(FVector A, float Min, float Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:ClampVectorSize", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Min, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Max, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x14)
        }
        static int64 ClampInt64(int64 Value, int64 Min, int64 Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:ClampInt64", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Min, int64, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Max, int64, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x18)
        }
        static float ClampAxis(float Angle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:ClampAxis", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Angle, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static FVector2D ClampAxes2D(FVector2D A, float MinAxisVal, float MaxAxisVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:ClampAxes2D", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(MinAxisVal, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MaxAxisVal, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x10)
        }
        static float ClampAngle(float AngleDegrees, float MinAngleDegrees, float MaxAngleDegrees)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:ClampAngle", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(AngleDegrees, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MinAngleDegrees, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(MaxAngleDegrees, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static int32 Clamp(int32 Value, int32 Min, int32 Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Clamp", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Min, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Max, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        static FLinearColor CInterpTo(FLinearColor Current, FLinearColor Target, float DeltaTime, float InterpSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:CInterpTo", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Current.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Current.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Current.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Current.A, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Target.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Target.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Target.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Target.A, 0x10, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InterpSpeed, float, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x28)
        }
        static void BreakVector4(FVector4& InVec, float& X, float& Y, float& Z, float& W)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BreakVector4", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InVec, FVector4, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(X, float, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Y, float, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(Z, float, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(W, float, 0x1C)
        }
        static void BreakVector2D(FVector2D InVec, float& X, float& Y)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BreakVector2D", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InVec.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InVec.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(X, float, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Y, float, 0xC)
        }
        static void BreakVector(FVector InVec, float& X, float& Y, float& Z)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BreakVector", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(InVec, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(X, float, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Y, float, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Z, float, 0x14)
        }
        static void BreakTransform(FTransform& InTransform, FVector& Location, FRotator& Rotation, FVector& Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BreakTransform", 84)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x3C)
            UE_COPY_OUT_PROPERTY_CUSTOM(Scale, FVector, 0x48)
        }
        static void BreakTimespan2(FTimespan InTimespan, int32& Days, int32& Hours, int32& Minutes, int32& Seconds, int32& FractionNano)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BreakTimespan2", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Days, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Hours, int32, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Minutes, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Seconds, int32, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(FractionNano, int32, 0x18)
        }
        static void BreakTimespan(FTimespan InTimespan, int32& Days, int32& Hours, int32& Minutes, int32& Seconds, int32& Milliseconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BreakTimespan", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Days, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Hours, int32, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Minutes, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Seconds, int32, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(Milliseconds, int32, 0x18)
        }
        static void BreakRotIntoAxes(FRotator& InRot, FVector& X, FVector& Y, FVector& Z)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BreakRotIntoAxes", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InRot, FRotator, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(X, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Y, FVector, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Z, FVector, 0x24)
        }
        static void BreakRotator(FRotator InRot, float& Roll, float& Pitch, float& Yaw)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BreakRotator", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRot.Roll, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Roll, float, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Pitch, float, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Yaw, float, 0x14)
        }
        static void BreakRandomStream(FRandomStream& InRandomStream, int32& InitialSeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BreakRandomStream", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InRandomStream, FRandomStream, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InitialSeed, int32, 0x8)
        }
        static void BreakQualifiedFrameTime(FQualifiedFrameTime& InFrameTime, FFrameNumber& Frame, FFrameRate& FrameRate, float& SubFrame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BreakQualifiedFrameTime", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InFrameTime, FQualifiedFrameTime, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Frame, FFrameNumber, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(FrameRate, FFrameRate, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(SubFrame, float, 0x1C)
        }
        static void BreakFrameRate(FFrameRate& InFrameRate, int32& Numerator, int32& Denominator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BreakFrameRate", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InFrameRate, FFrameRate, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Numerator, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Denominator, int32, 0xC)
        }
        static void BreakDateTime(FDateTime InDateTime, int32& Year, int32& Month, int32& Day, int32& Hour, int32& Minute, int32& Second, int32& Millisecond)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BreakDateTime", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Year, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Month, int32, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Day, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Hour, int32, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(Minute, int32, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Second, int32, 0x1C)
            UE_COPY_OUT_PROPERTY_CUSTOM(Millisecond, int32, 0x20)
        }
        static void BreakColor(FLinearColor InColor, float& R, float& G, float& b, float& A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BreakColor", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.A, 0x0, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(R, float, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(G, float, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, float, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(A, float, 0x1C)
        }
        static bool BooleanXOR(bool A, bool b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BooleanXOR", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, bool, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static bool BooleanOR(bool A, bool b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BooleanOR", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, bool, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static bool BooleanNOR(bool A, bool b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BooleanNOR", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, bool, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static bool BooleanNAND(bool A, bool b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BooleanNAND", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, bool, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static bool BooleanAND(bool A, bool b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BooleanAND", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, bool, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static uint8 BMin(uint8 A, uint8 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BMin", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, uint8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, uint8, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x2)
        }
        static uint8 BMax(uint8 A, uint8 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:BMax", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, uint8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, uint8, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x2)
        }
        static float Atan2(float Y, float X)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Atan2", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float Atan(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Atan", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static float Asin(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Asin", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static int32 And_IntInt(int32 A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:And_IntInt", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int64 And_Int64Int64(int64 A, int64 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:And_Int64Int64", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int64, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x10)
        }
        static FVector Add_VectorVector(FVector A, FVector b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Add_VectorVector", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_VECTOR(b, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static FVector Add_VectorInt(FVector A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Add_VectorInt", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector Add_VectorFloat(FVector A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Add_VectorFloat", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_VECTOR(A, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector4 Add_Vector4Vector4(FVector4& A, FVector4& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Add_Vector4Vector4", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FVector4, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FVector4, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x20)
        }
        static FVector2D Add_Vector2DVector2D(FVector2D A, FVector2D b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Add_Vector2DVector2D", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x10)
        }
        static FVector2D Add_Vector2DFloat(FVector2D A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Add_Vector2DFloat", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0xC)
        }
        static FTimespan Add_TimespanTimespan(FTimespan A, FTimespan b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Add_TimespanTimespan", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x10)
        }
        static FQuat Add_QuatQuat(FQuat& A, FQuat& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Add_QuatQuat", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FQuat, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FQuat, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FQuat, 0x20)
        }
        static FMatrix Add_MatrixMatrix(FMatrix& A, FMatrix& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Add_MatrixMatrix", 192)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FMatrix, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FMatrix, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(FMatrix, 0x80)
        }
        static FLinearColor Add_LinearColorLinearColor(FLinearColor A, FLinearColor b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Add_LinearColorLinearColor", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, A.A, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, b.A, 0x10, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x20)
        }
        static FIntPoint Add_IntPointIntPoint(FIntPoint A, FIntPoint b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Add_IntPointIntPoint", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, b.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, b.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x10)
        }
        static FIntPoint Add_IntPointInt(FIntPoint A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Add_IntPointInt", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, A.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0xC)
        }
        static int32 Add_IntInt(int32 A, int32 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Add_IntInt", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int64 Add_Int64Int64(int64 A, int64 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Add_Int64Int64", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, int64, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x10)
        }
        static float Add_FloatFloat(float A, float b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Add_FloatFloat", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static FDateTime Add_DateTimeTimespan(FDateTime A, FTimespan b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Add_DateTimeTimespan", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDateTime, 0x10)
        }
        static FDateTime Add_DateTimeDateTime(FDateTime A, FDateTime b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Add_DateTimeDateTime", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDateTime, 0x10)
        }
        static uint8 Add_ByteByte(uint8 A, uint8 b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Add_ByteByte", 3)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, uint8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(b, uint8, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x2)
        }
        static float Acos(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Acos", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static int64 Abs_Int64(int64 A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Abs_Int64", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int64, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x8)
        }
        static int32 Abs_Int(int32 A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Abs_Int", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static float Abs(float A)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMathLibrary:Abs", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMathLibrary")
            UE_COPY_PROPERTY_CUSTOM(A, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
    };


}
