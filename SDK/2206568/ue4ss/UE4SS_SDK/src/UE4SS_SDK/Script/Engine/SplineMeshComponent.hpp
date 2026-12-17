#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/ESplineMeshAxis.hpp>
#include <UE4SS_SDK/Script/Engine/SplineMeshParams.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshComponent.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBodySetup;

    // Super Size: 0x520
    // Size: 0x5B0 (unaligned: 0x5B0, alignment: 0x10)
    class RC_UE4SS_SDK_API USplineMeshComponent : public WSDK::UStaticMeshComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x518
        FSplineMeshParams SplineParams{}; // 0x520
        FVector SplineUpDir{}; // 0x578
        float SplineBoundaryMin{}; // 0x584
        FGuid CachedMeshBodySetupGuid{}; // 0x588
        UBodySetup* BodySetup{}; // 0x598
        float SplineBoundaryMax{}; // 0x5A0
        uint8 bAllowSplineEditingPerInstance : 1{}; // 0x5A4 (0x1)
        uint8 bSmoothInterpRollScale : 1{}; // 0x5A4 (0x2)
        uint8 bMeshDirty : 1{}; // 0x5A4 (0x4)
        uint8 padding_2 : 1{}; // 0x5A4 (0x8)
        uint8 padding_3 : 1{}; // 0x5A4 (0x10)
        uint8 padding_4 : 1{}; // 0x5A4 (0x20)
        uint8 padding_5 : 1{}; // 0x5A4 (0x40)
        uint8 padding_6 : 1{}; // 0x5A4 (0x80)
        TEnumAsByte<ESplineMeshAxis::Type> ForwardAxis{}; // 0x5A5
        uint8 padding_7[0x2]{}; // 0x5A6
        float VirtualTextureMainPassMaxDrawDistance{}; // 0x5A8
        uint8 padding_8[0x4]{}; // 0x5AC

        // Functions.
        void UpdateMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:UpdateMesh", 0)
            UE_CALL_FUNCTION()
        }
        void SetStartTangent(FVector StartTangent, bool bUpdateMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:SetStartTangent", 13)
            UE_COPY_VECTOR(StartTangent, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateMesh, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetStartScale(FVector2D StartScale, bool bUpdateMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:SetStartScale", 9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StartScale.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StartScale.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUpdateMesh, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetStartRoll(float StartRoll, bool bUpdateMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:SetStartRoll", 5)
            UE_COPY_PROPERTY_CUSTOM(StartRoll, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateMesh, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetStartPosition(FVector StartPos, bool bUpdateMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:SetStartPosition", 13)
            UE_COPY_VECTOR(StartPos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateMesh, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetStartOffset(FVector2D StartOffset, bool bUpdateMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:SetStartOffset", 9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StartOffset.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StartOffset.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUpdateMesh, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetStartAndEnd(FVector StartPos, FVector StartTangent, FVector EndPos, FVector EndTangent, bool bUpdateMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:SetStartAndEnd", 49)
            UE_COPY_VECTOR(StartPos, 0x0)
            UE_COPY_VECTOR(StartTangent, 0xC)
            UE_COPY_VECTOR(EndPos, 0x18)
            UE_COPY_VECTOR(EndTangent, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bUpdateMesh, bool, 0x30)
            UE_CALL_FUNCTION()
        }
        void SetSplineUpDir(FVector& InSplineUpDir, bool bUpdateMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:SetSplineUpDir", 13)
            UE_COPY_PROPERTY_CUSTOM(bUpdateMesh, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSplineUpDir, FVector, 0x0)
        }
        void SetForwardAxis(TEnumAsByte<ESplineMeshAxis::Type> InForwardAxis, bool bUpdateMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:SetForwardAxis", 2)
            UE_COPY_PROPERTY_CUSTOM(InForwardAxis, TEnumAsByte<ESplineMeshAxis::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateMesh, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetEndTangent(FVector EndTangent, bool bUpdateMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:SetEndTangent", 13)
            UE_COPY_VECTOR(EndTangent, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateMesh, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetEndScale(FVector2D EndScale, bool bUpdateMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:SetEndScale", 9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndScale.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndScale.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUpdateMesh, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetEndRoll(float EndRoll, bool bUpdateMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:SetEndRoll", 5)
            UE_COPY_PROPERTY_CUSTOM(EndRoll, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateMesh, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetEndPosition(FVector EndPos, bool bUpdateMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:SetEndPosition", 13)
            UE_COPY_VECTOR(EndPos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateMesh, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetEndOffset(FVector2D EndOffset, bool bUpdateMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:SetEndOffset", 9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndOffset.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndOffset.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUpdateMesh, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetBoundaryMin(float InBoundaryMin, bool bUpdateMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:SetBoundaryMin", 5)
            UE_COPY_PROPERTY_CUSTOM(InBoundaryMin, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateMesh, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetBoundaryMax(float InBoundaryMax, bool bUpdateMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:SetBoundaryMax", 5)
            UE_COPY_PROPERTY_CUSTOM(InBoundaryMax, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateMesh, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        FVector GetStartTangent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:GetStartTangent", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector2D GetStartScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:GetStartScale", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        float GetStartRoll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:GetStartRoll", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetStartPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:GetStartPosition", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector2D GetStartOffset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:GetStartOffset", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        FVector GetSplineUpDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:GetSplineUpDir", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        TEnumAsByte<ESplineMeshAxis::Type> GetForwardAxis()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:GetForwardAxis", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ESplineMeshAxis::Type>, 0x0)
        }
        FVector GetEndTangent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:GetEndTangent", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector2D GetEndScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:GetEndScale", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        float GetEndRoll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:GetEndRoll", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetEndPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:GetEndPosition", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector2D GetEndOffset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:GetEndOffset", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        float GetBoundaryMin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:GetBoundaryMin", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetBoundaryMax()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SplineMeshComponent:GetBoundaryMax", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
