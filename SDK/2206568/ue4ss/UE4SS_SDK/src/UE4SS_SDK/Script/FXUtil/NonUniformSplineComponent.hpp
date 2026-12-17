#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API UNonUniformSplineComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        float ParameterizationExponent{}; // 0xD0
        int32 DistanceSamplesPerInterval{}; // 0xD4
        uint8 padding_1[0x40]{}; // 0xD8

        // Functions.
        void InitializeFromPoints(TArray<FVector>& InPoints)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.NonUniformSplineComponent:InitializeFromPoints", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InPoints, TArray<FVector>, 0x0)
        }
        float GetTimeAtDistance(float Distance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.NonUniformSplineComponent:GetTimeAtDistance", 8)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        FVector GetTangent(float NormalizedTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.NonUniformSplineComponent:GetTangent", 16)
            UE_COPY_PROPERTY_CUSTOM(NormalizedTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        float GetSplineLength()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.NonUniformSplineComponent:GetSplineLength", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetPositionAtDistanceAlongSpline(float Distance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.NonUniformSplineComponent:GetPositionAtDistanceAlongSpline", 16)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        FVector GetPosition(float NormalizedTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.NonUniformSplineComponent:GetPosition", 16)
            UE_COPY_PROPERTY_CUSTOM(NormalizedTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        float GetDistance(float NormalizedTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.NonUniformSplineComponent:GetDistance", 8)
            UE_COPY_PROPERTY_CUSTOM(NormalizedTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        float FindNearestTimeOnSpline(FVector& InLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.NonUniformSplineComponent:FindNearestTimeOnSpline", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        FVector FindNearestPointOnSpline(FVector& InLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.NonUniformSplineComponent:FindNearestPointOnSpline", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        float FindClosestDistanceSqToSpline(FVector& InLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.NonUniformSplineComponent:FindClosestDistanceSqToSpline", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        void DebugDraw(int32 SegmentsPerPoint, float Duration, bool bDrawTangents, bool bDrawArtificialEndPoints, bool bDrawDistances, FVector PruneCenterpoint, float PruneOutsideCenterpointRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.NonUniformSplineComponent:DebugDraw", 28)
            UE_COPY_PROPERTY_CUSTOM(SegmentsPerPoint, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bDrawTangents, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bDrawArtificialEndPoints, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(bDrawDistances, bool, 0xA)
            UE_COPY_VECTOR(PruneCenterpoint, 0xC)
            UE_COPY_PROPERTY_CUSTOM(PruneOutsideCenterpointRadius, float, 0x18)
            UE_CALL_FUNCTION()
        }
    };


}
