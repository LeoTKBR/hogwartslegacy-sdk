#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UFoodsMathHelpers : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void UniformPointsOnSphere(int32 NumPoints, TArray<FVector>& PointsOnSphere)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:UniformPointsOnSphere", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_PROPERTY_CUSTOM(NumPoints, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PointsOnSphere, TArray<FVector>, 0x8)
        }
        static void UniformPointOnSphere(int32 NumPoints, int32 Point, FVector& PointOnSphere)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:UniformPointOnSphere", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_PROPERTY_CUSTOM(NumPoints, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Point, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PointOnSphere, FVector, 0x8)
        }
        static void TriangleWaveSine(float Time, float Period, float& Output, float Amplitude)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:TriangleWaveSine", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Period, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Amplitude, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Output, float, 0x8)
        }
        static void TriangleWaveCosine(float Time, float Period, float& Output, float Amplitude, float Phase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:TriangleWaveCosine", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Period, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Amplitude, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Phase, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Output, float, 0x8)
        }
        static void TriangleWave(float Time, float Period, float& Output, float Amplitude)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:TriangleWave", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Period, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Amplitude, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Output, float, 0x8)
        }
        static void RotationSafeUp(FVector Unit, FVector& SafeUp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RotationSafeUp", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_VECTOR(Unit, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SafeUp, FVector, 0xC)
        }
        static void RotationSafePerp(FVector& UnitA, FVector& UnitB, FVector& SafePerp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RotationSafePerp", 36)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UnitA, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(UnitB, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(SafePerp, FVector, 0x18)
        }
        static void RotationFromUnitZYSafe(FVector UnitZ, FVector UnitY, FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RotationFromUnitZYSafe", 36)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_VECTOR(UnitZ, 0x0)
            UE_COPY_VECTOR(UnitY, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x18)
        }
        static void RotationFromUnitZY(FVector UnitZ, FVector UnitY, FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RotationFromUnitZY", 36)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_VECTOR(UnitZ, 0x0)
            UE_COPY_VECTOR(UnitY, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x18)
        }
        static void RotationFromUnitZXSafe(FVector UnitZ, FVector UnitX, FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RotationFromUnitZXSafe", 36)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_VECTOR(UnitZ, 0x0)
            UE_COPY_VECTOR(UnitX, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x18)
        }
        static void RotationFromUnitZX(FVector UnitZ, FVector UnitX, FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RotationFromUnitZX", 36)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_VECTOR(UnitZ, 0x0)
            UE_COPY_VECTOR(UnitX, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x18)
        }
        static void RotationFromUnitZ(FVector UnitZ, FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RotationFromUnitZ", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_VECTOR(UnitZ, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0xC)
        }
        static void RotationFromUnitYZSafe(FVector UnitY, FVector UnitZ, FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RotationFromUnitYZSafe", 36)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_VECTOR(UnitY, 0x0)
            UE_COPY_VECTOR(UnitZ, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x18)
        }
        static void RotationFromUnitYZ(FVector UnitY, FVector UnitZ, FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RotationFromUnitYZ", 36)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_VECTOR(UnitY, 0x0)
            UE_COPY_VECTOR(UnitZ, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x18)
        }
        static void RotationFromUnitYXSafe(FVector UnitY, FVector UnitX, FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RotationFromUnitYXSafe", 36)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_VECTOR(UnitY, 0x0)
            UE_COPY_VECTOR(UnitX, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x18)
        }
        static void RotationFromUnitYX(FVector UnitY, FVector UnitX, FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RotationFromUnitYX", 36)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_VECTOR(UnitY, 0x0)
            UE_COPY_VECTOR(UnitX, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x18)
        }
        static void RotationFromUnitY(FVector UnitY, FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RotationFromUnitY", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_VECTOR(UnitY, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0xC)
        }
        static void RotationFromUnitXZSafe(FVector UnitX, FVector UnitZ, FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RotationFromUnitXZSafe", 36)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_VECTOR(UnitX, 0x0)
            UE_COPY_VECTOR(UnitZ, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x18)
        }
        static void RotationFromUnitXZ(FVector UnitX, FVector UnitZ, FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RotationFromUnitXZ", 36)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_VECTOR(UnitX, 0x0)
            UE_COPY_VECTOR(UnitZ, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x18)
        }
        static void RotationFromUnitXYSafe(FVector UnitX, FVector UnitY, FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RotationFromUnitXYSafe", 36)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_VECTOR(UnitX, 0x0)
            UE_COPY_VECTOR(UnitY, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x18)
        }
        static void RotationFromUnitXY(FVector UnitX, FVector UnitY, FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RotationFromUnitXY", 36)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_VECTOR(UnitX, 0x0)
            UE_COPY_VECTOR(UnitY, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x18)
        }
        static void RotationFromUnitX(FVector UnitX, FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RotationFromUnitX", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_VECTOR(UnitX, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0xC)
        }
        static void RandomUniformPointsOnSphere(int32 NumPoints, float RandomHalfAngleDegrees, TArray<FVector>& PointsOnSphere)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RandomUniformPointsOnSphere", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_PROPERTY_CUSTOM(NumPoints, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RandomHalfAngleDegrees, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PointsOnSphere, TArray<FVector>, 0x8)
        }
        static void RandomUniformPointOnSphere(int32 NumPoints, int32 Point, FVector& PointOnSphere, float RandomHalfAngleInnerDegrees, float RandomHalfAngleOuterDegrees)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RandomUniformPointOnSphere", 28)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_PROPERTY_CUSTOM(NumPoints, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Point, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(RandomHalfAngleInnerDegrees, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(RandomHalfAngleOuterDegrees, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PointOnSphere, FVector, 0x8)
        }
        static void RandomInCone(FVector Direction, FVector& RandomDir, float HalfAngleInnerDegrees, float HalfAngleOuterDegrees)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:RandomInCone", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_VECTOR(Direction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HalfAngleInnerDegrees, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(HalfAngleOuterDegrees, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RandomDir, FVector, 0xC)
        }
        static void MakeOrthogonalUnitVector(FVector In, FVector& Orthoganal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoodsMathHelpers:MakeOrthogonalUnitVector", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FoodsMathHelpers")
            UE_COPY_VECTOR(In, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Orthoganal, FVector, 0xC)
        }
    };


}
