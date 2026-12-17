#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/InterpCurveFloat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/InterpCurveQuat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/InterpCurveVector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ESplineCoordinateSpace.hpp>
#include <UE4SS_SDK/Script/Engine/ESplinePointType.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <UE4SS_SDK/Script/Engine/SplineCurves.hpp>
#include <UE4SS_SDK/Script/Engine/SplinePoint.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x480
    // Size: 0x580 (unaligned: 0x578, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) USplineComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        FSplineCurves SplineCurves{}; // 0x480
        FInterpCurveVector SplineInfo{}; // 0x4F0
        FInterpCurveQuat SplineRotInfo{}; // 0x508
        FInterpCurveVector SplineScaleInfo{}; // 0x520
        FInterpCurveFloat SplineReparamTable{}; // 0x538
        bool bAllowSplineEditingPerInstance{}; // 0x550
        uint8 padding_1[0x3]{}; // 0x551
        int32 ReparamStepsPerSegment{}; // 0x554
        float Duration{}; // 0x558
        bool bStationaryEndpoints{}; // 0x55C
        bool bSplineHasBeenEdited{}; // 0x55D
        bool bModifiedByConstructionScript{}; // 0x55E
        bool bInputSplinePointsToConstructionScript{}; // 0x55F
        bool bDrawDebug{}; // 0x560
        bool bClosedLoop{}; // 0x561
        bool bLoopPositionOverride{}; // 0x562
        uint8 padding_2[0x1]{}; // 0x563
        float LoopPosition{}; // 0x564
        FVector DefaultUpVector{}; // 0x568
        uint8 padding_3[0x4]{}; // 0x574

        // Functions.
        void UpdateSpline()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:UpdateSpline", 0)
            UE_CALL_FUNCTION()
        }
        void SetWorldLocationAtSplinePoint(int32 PointIndex, FVector& InLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:SetWorldLocationAtSplinePoint", 16)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x4)
        }
        void SetUpVectorAtSplinePoint(int32 PointIndex, FVector& InUpVector, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUpdateSpline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:SetUpVectorAtSplinePoint", 18)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bUpdateSpline, bool, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InUpVector, FVector, 0x4)
        }
        void SetUnselectedSplineSegmentColor(FLinearColor& SegmentColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:SetUnselectedSplineSegmentColor", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SegmentColor, FLinearColor, 0x0)
        }
        void SetTangentsAtSplinePoint(int32 PointIndex, FVector& InArriveTangent, FVector& InLeaveTangent, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUpdateSpline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:SetTangentsAtSplinePoint", 30)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bUpdateSpline, bool, 0x1D)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InArriveTangent, FVector, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(InLeaveTangent, FVector, 0x10)
        }
        void SetTangentColor(FLinearColor& TangentColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:SetTangentColor", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TangentColor, FLinearColor, 0x0)
        }
        void SetTangentAtSplinePoint(int32 PointIndex, FVector& InTangent, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUpdateSpline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:SetTangentAtSplinePoint", 18)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bUpdateSpline, bool, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTangent, FVector, 0x4)
        }
        void SetSplineWorldPoints(TArray<FVector>& Points)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:SetSplineWorldPoints", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Points, TArray<FVector>, 0x0)
        }
        void SetSplinePointType(int32 PointIndex, TEnumAsByte<ESplinePointType::Type> Type, bool bUpdateSpline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:SetSplinePointType", 6)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Type, TEnumAsByte<ESplinePointType::Type>, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUpdateSpline, bool, 0x5)
            UE_CALL_FUNCTION()
        }
        void SetSplinePoints(TArray<FVector>& Points, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUpdateSpline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:SetSplinePoints", 18)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bUpdateSpline, bool, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Points, TArray<FVector>, 0x0)
        }
        void SetSplineLocalPoints(TArray<FVector>& Points)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:SetSplineLocalPoints", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Points, TArray<FVector>, 0x0)
        }
        void SetSelectedSplineSegmentColor(FLinearColor& SegmentColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:SetSelectedSplineSegmentColor", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SegmentColor, FLinearColor, 0x0)
        }
        void SetScaleAtSplinePoint(int32 PointIndex, FVector& InScaleVector, bool bUpdateSpline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:SetScaleAtSplinePoint", 17)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateSpline, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InScaleVector, FVector, 0x4)
        }
        void SetRotationAtSplinePoint(int32 PointIndex, FRotator& InRotation, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUpdateSpline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:SetRotationAtSplinePoint", 18)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bUpdateSpline, bool, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InRotation, FRotator, 0x4)
        }
        void SetLocationAtSplinePoint(int32 PointIndex, FVector& InLocation, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUpdateSpline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:SetLocationAtSplinePoint", 18)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bUpdateSpline, bool, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x4)
        }
        void SetDrawDebug(bool bShow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:SetDrawDebug", 1)
            UE_COPY_PROPERTY_CUSTOM(bShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDefaultUpVector(FVector& UpVector, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:SetDefaultUpVector", 13)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UpVector, FVector, 0x0)
        }
        void SetClosedLoopAtPosition(bool bInClosedLoop, float Key, bool bUpdateSpline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:SetClosedLoopAtPosition", 9)
            UE_COPY_PROPERTY_CUSTOM(bInClosedLoop, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Key, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUpdateSpline, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetClosedLoop(bool bInClosedLoop, bool bUpdateSpline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:SetClosedLoop", 2)
            UE_COPY_PROPERTY_CUSTOM(bInClosedLoop, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateSpline, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void RemoveSplinePoint(int32 Index, bool bUpdateSpline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:RemoveSplinePoint", 5)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateSpline, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        bool IsClosedLoop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:IsClosedLoop", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetWorldTangentAtDistanceAlongSpline(float Distance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetWorldTangentAtDistanceAlongSpline", 16)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        FRotator GetWorldRotationAtTime(float Time, bool bUseConstantVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetWorldRotationAtTime", 20)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUseConstantVelocity, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x8)
        }
        FRotator GetWorldRotationAtDistanceAlongSpline(float Distance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetWorldRotationAtDistanceAlongSpline", 16)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x4)
        }
        FVector GetWorldLocationAtTime(float Time, bool bUseConstantVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetWorldLocationAtTime", 20)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUseConstantVelocity, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetWorldLocationAtSplinePoint(int32 PointIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetWorldLocationAtSplinePoint", 16)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        FVector GetWorldLocationAtDistanceAlongSpline(float Distance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetWorldLocationAtDistanceAlongSpline", 16)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        FVector GetWorldDirectionAtTime(float Time, bool bUseConstantVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetWorldDirectionAtTime", 20)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUseConstantVelocity, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetWorldDirectionAtDistanceAlongSpline(float Distance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetWorldDirectionAtDistanceAlongSpline", 16)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        FVector GetVectorPropertyAtSplinePoint(int32 Index, FName PropertyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetVectorPropertyAtSplinePoint", 24)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        FVector GetVectorPropertyAtSplineInputKey(float InKey, FName PropertyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetVectorPropertyAtSplineInputKey", 24)
            UE_COPY_PROPERTY_CUSTOM(InKey, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        FVector GetUpVectorAtTime(float Time, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUseConstantVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetUpVectorAtTime", 20)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUseConstantVelocity, bool, 0x5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetUpVectorAtSplinePoint(int32 PointIndex, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetUpVectorAtSplinePoint", 20)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetUpVectorAtSplineInputKey(float InKey, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetUpVectorAtSplineInputKey", 20)
            UE_COPY_PROPERTY_CUSTOM(InKey, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetUpVectorAtDistanceAlongSpline(float Distance, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetUpVectorAtDistanceAlongSpline", 20)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FTransform GetTransformAtTime(float Time, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUseConstantVelocity, bool bUseScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetTransformAtTime", 64)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUseConstantVelocity, bool, 0x5)
            UE_COPY_PROPERTY_CUSTOM(bUseScale, bool, 0x6)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        FTransform GetTransformAtSplinePoint(int32 PointIndex, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUseScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetTransformAtSplinePoint", 64)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUseScale, bool, 0x5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        FTransform GetTransformAtSplineInputKey(float InKey, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUseScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetTransformAtSplineInputKey", 64)
            UE_COPY_PROPERTY_CUSTOM(InKey, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUseScale, bool, 0x5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        FTransform GetTransformAtDistanceAlongSpline(float Distance, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUseScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetTransformAtDistanceAlongSpline", 64)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUseScale, bool, 0x5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        FVector GetTangentAtTime(float Time, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUseConstantVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetTangentAtTime", 20)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUseConstantVelocity, bool, 0x5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetTangentAtSplinePoint(int32 PointIndex, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetTangentAtSplinePoint", 20)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetTangentAtSplineInputKey(float InKey, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetTangentAtSplineInputKey", 20)
            UE_COPY_PROPERTY_CUSTOM(InKey, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetTangentAtDistanceAlongSpline(float Distance, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetTangentAtDistanceAlongSpline", 20)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        TEnumAsByte<ESplinePointType::Type> GetSplinePointType(int32 PointIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetSplinePointType", 5)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ESplinePointType::Type>, 0x4)
        }
        float GetSplineLength()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetSplineLength", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetScaleAtTime(float Time, bool bUseConstantVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetScaleAtTime", 20)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUseConstantVelocity, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetScaleAtSplinePoint(int32 PointIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetScaleAtSplinePoint", 16)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        FVector GetScaleAtSplineInputKey(float InKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetScaleAtSplineInputKey", 16)
            UE_COPY_PROPERTY_CUSTOM(InKey, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        FVector GetScaleAtDistanceAlongSpline(float Distance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetScaleAtDistanceAlongSpline", 16)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        FRotator GetRotationAtTime(float Time, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUseConstantVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetRotationAtTime", 20)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUseConstantVelocity, bool, 0x5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x8)
        }
        FRotator GetRotationAtSplinePoint(int32 PointIndex, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetRotationAtSplinePoint", 20)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x8)
        }
        FRotator GetRotationAtSplineInputKey(float InKey, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetRotationAtSplineInputKey", 20)
            UE_COPY_PROPERTY_CUSTOM(InKey, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x8)
        }
        FRotator GetRotationAtDistanceAlongSpline(float Distance, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetRotationAtDistanceAlongSpline", 20)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x8)
        }
        float GetRollAtTime(float Time, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUseConstantVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetRollAtTime", 12)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUseConstantVelocity, bool, 0x5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetRollAtSplinePoint(int32 PointIndex, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetRollAtSplinePoint", 12)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetRollAtSplineInputKey(float InKey, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetRollAtSplineInputKey", 12)
            UE_COPY_PROPERTY_CUSTOM(InKey, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetRollAtDistanceAlongSpline(float Distance, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetRollAtDistanceAlongSpline", 12)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        FVector GetRightVectorAtTime(float Time, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUseConstantVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetRightVectorAtTime", 20)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUseConstantVelocity, bool, 0x5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetRightVectorAtSplinePoint(int32 PointIndex, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetRightVectorAtSplinePoint", 20)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetRightVectorAtSplineInputKey(float InKey, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetRightVectorAtSplineInputKey", 20)
            UE_COPY_PROPERTY_CUSTOM(InKey, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetRightVectorAtDistanceAlongSpline(float Distance, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetRightVectorAtDistanceAlongSpline", 20)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        int32 GetNumberOfSplineSegments()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetNumberOfSplineSegments", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetNumberOfSplinePoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetNumberOfSplinePoints", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FVector GetLocationAtTime(float Time, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUseConstantVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetLocationAtTime", 20)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUseConstantVelocity, bool, 0x5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetLocationAtSplinePoint(int32 PointIndex, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetLocationAtSplinePoint", 20)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetLocationAtSplineInputKey(float InKey, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetLocationAtSplineInputKey", 20)
            UE_COPY_PROPERTY_CUSTOM(InKey, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetLocationAtDistanceAlongSpline(float Distance, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetLocationAtDistanceAlongSpline", 20)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        void GetLocationAndTangentAtSplinePoint(int32 PointIndex, FVector& Location, FVector& Tangent, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetLocationAndTangentAtSplinePoint", 29)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Tangent, FVector, 0x10)
        }
        void GetLocalLocationAndTangentAtSplinePoint(int32 PointIndex, FVector& LocalLocation, FVector& LocalTangent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetLocalLocationAndTangentAtSplinePoint", 28)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LocalLocation, FVector, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(LocalTangent, FVector, 0x10)
        }
        FVector GetLeaveTangentAtSplinePoint(int32 PointIndex, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetLeaveTangentAtSplinePoint", 20)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        float GetInputKeyAtDistanceAlongSpline(float Distance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetInputKeyAtDistanceAlongSpline", 8)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        float GetFloatPropertyAtSplinePoint(int32 Index, FName PropertyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetFloatPropertyAtSplinePoint", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        float GetFloatPropertyAtSplineInputKey(float InKey, FName PropertyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetFloatPropertyAtSplineInputKey", 16)
            UE_COPY_PROPERTY_CUSTOM(InKey, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        float GetDistanceAlongSplineAtSplinePoint(int32 PointIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetDistanceAlongSplineAtSplinePoint", 8)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        float GetDistanceAlongSplineAtSplineInputKey(float InKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetDistanceAlongSplineAtSplineInputKey", 8)
            UE_COPY_PROPERTY_CUSTOM(InKey, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        FVector GetDirectionAtTime(float Time, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUseConstantVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetDirectionAtTime", 20)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUseConstantVelocity, bool, 0x5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetDirectionAtSplinePoint(int32 PointIndex, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetDirectionAtSplinePoint", 20)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetDirectionAtSplineInputKey(float InKey, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetDirectionAtSplineInputKey", 20)
            UE_COPY_PROPERTY_CUSTOM(InKey, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetDirectionAtDistanceAlongSpline(float Distance, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetDirectionAtDistanceAlongSpline", 20)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector GetDefaultUpVector(TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetDefaultUpVector", 16)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        FVector GetArriveTangentAtSplinePoint(int32 PointIndex, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:GetArriveTangentAtSplinePoint", 20)
            UE_COPY_PROPERTY_CUSTOM(PointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        FVector FindUpVectorClosestToWorldLocation(FVector& WorldLocation, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:FindUpVectorClosestToWorldLocation", 28)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        FTransform FindTransformClosestToWorldLocation(FVector& WorldLocation, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUseScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:FindTransformClosestToWorldLocation", 64)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bUseScale, bool, 0xD)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        FVector FindTangentClosestToWorldLocation(FVector& WorldLocation, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:FindTangentClosestToWorldLocation", 28)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        FVector FindScaleClosestToWorldLocation(FVector& WorldLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:FindScaleClosestToWorldLocation", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        FRotator FindRotationClosestToWorldLocation(FVector& WorldLocation, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:FindRotationClosestToWorldLocation", 28)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x10)
        }
        float FindRollClosestToWorldLocation(FVector& WorldLocation, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:FindRollClosestToWorldLocation", 20)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        FVector FindRightVectorClosestToWorldLocation(FVector& WorldLocation, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:FindRightVectorClosestToWorldLocation", 28)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        FVector FindLocationClosestToWorldLocation(FVector& WorldLocation, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:FindLocationClosestToWorldLocation", 28)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        float FindInputKeyClosestToWorldLocation(FVector& WorldLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:FindInputKeyClosestToWorldLocation", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        FVector FindDirectionClosestToWorldLocation(FVector& WorldLocation, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:FindDirectionClosestToWorldLocation", 28)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        void ClearSplinePoints(bool bUpdateSpline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:ClearSplinePoints", 1)
            UE_COPY_PROPERTY_CUSTOM(bUpdateSpline, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddSplineWorldPoint(FVector& Position)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:AddSplineWorldPoint", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Position, FVector, 0x0)
        }
        void AddSplinePointAtIndex(FVector& Position, int32 Index, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUpdateSpline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:AddSplinePointAtIndex", 18)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bUpdateSpline, bool, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Position, FVector, 0x0)
        }
        void AddSplinePoint(FVector& Position, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace, bool bUpdateSpline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:AddSplinePoint", 14)
            UE_COPY_PROPERTY_CUSTOM(CoordinateSpace, TEnumAsByte<ESplineCoordinateSpace::Type>, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bUpdateSpline, bool, 0xD)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Position, FVector, 0x0)
        }
        void AddSplineLocalPoint(FVector& Position)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:AddSplineLocalPoint", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Position, FVector, 0x0)
        }
        void AddPoints(TArray<FSplinePoint>& Points, bool bUpdateSpline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:AddPoints", 17)
            UE_COPY_PROPERTY_CUSTOM(bUpdateSpline, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Points, TArray<FSplinePoint>, 0x0)
        }
        void AddPoint(FSplinePoint& Point, bool bUpdateSpline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineComponent:AddPoint", 69)
            UE_COPY_PROPERTY_CUSTOM(bUpdateSpline, bool, 0x44)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Point, FSplinePoint, 0x0)
        }
    };
    #pragma pack(pop)


}
