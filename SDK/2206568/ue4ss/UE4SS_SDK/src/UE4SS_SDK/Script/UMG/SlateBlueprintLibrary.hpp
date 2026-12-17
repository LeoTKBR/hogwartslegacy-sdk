#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API USlateBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FVector2D TransformVectorLocalToAbsolute(FGeometry& Geometry, FVector2D LocalVector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SlateBlueprintLibrary:TransformVectorLocalToAbsolute", 72)
            UE_SET_STATIC_SELF("/Script/UMG.Default__SlateBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LocalVector.X, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LocalVector.Y, 0x38, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Geometry, FGeometry, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x40)
        }
        static FVector2D TransformVectorAbsoluteToLocal(FGeometry& Geometry, FVector2D AbsoluteVector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SlateBlueprintLibrary:TransformVectorAbsoluteToLocal", 72)
            UE_SET_STATIC_SELF("/Script/UMG.Default__SlateBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AbsoluteVector.X, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AbsoluteVector.Y, 0x38, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Geometry, FGeometry, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x40)
        }
        static float TransformScalarLocalToAbsolute(FGeometry& Geometry, float LocalScalar)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SlateBlueprintLibrary:TransformScalarLocalToAbsolute", 64)
            UE_SET_STATIC_SELF("/Script/UMG.Default__SlateBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(LocalScalar, float, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Geometry, FGeometry, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x3C)
        }
        static float TransformScalarAbsoluteToLocal(FGeometry& Geometry, float AbsoluteScalar)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SlateBlueprintLibrary:TransformScalarAbsoluteToLocal", 64)
            UE_SET_STATIC_SELF("/Script/UMG.Default__SlateBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(AbsoluteScalar, float, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Geometry, FGeometry, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x3C)
        }
        static void ScreenToWidgetLocal(UObject* WorldContextObject, FGeometry& Geometry, FVector2D ScreenPosition, FVector2D& LocalCoordinate, bool bIncludeWindowPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SlateBlueprintLibrary:ScreenToWidgetLocal", 81)
            UE_SET_STATIC_SELF("/Script/UMG.Default__SlateBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.X, 0x40, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.Y, 0x40, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bIncludeWindowPosition, bool, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Geometry, FGeometry, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(LocalCoordinate, FVector2D, 0x48)
        }
        static void ScreenToWidgetAbsolute(UObject* WorldContextObject, FVector2D ScreenPosition, FVector2D& AbsoluteCoordinate, bool bIncludeWindowPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SlateBlueprintLibrary:ScreenToWidgetAbsolute", 25)
            UE_SET_STATIC_SELF("/Script/UMG.Default__SlateBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.Y, 0x8, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bIncludeWindowPosition, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AbsoluteCoordinate, FVector2D, 0x10)
        }
        static void ScreenToViewport(UObject* WorldContextObject, FVector2D ScreenPosition, FVector2D& ViewportPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SlateBlueprintLibrary:ScreenToViewport", 24)
            UE_SET_STATIC_SELF("/Script/UMG.Default__SlateBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ViewportPosition, FVector2D, 0x10)
        }
        static void LocalToViewport(UObject* WorldContextObject, FGeometry& Geometry, FVector2D LocalCoordinate, FVector2D& PixelPosition, FVector2D& ViewportPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SlateBlueprintLibrary:LocalToViewport", 88)
            UE_SET_STATIC_SELF("/Script/UMG.Default__SlateBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LocalCoordinate.X, 0x40, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LocalCoordinate.Y, 0x40, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Geometry, FGeometry, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(PixelPosition, FVector2D, 0x48)
            UE_COPY_OUT_PROPERTY_CUSTOM(ViewportPosition, FVector2D, 0x50)
        }
        static FVector2D LocalToAbsolute(FGeometry& Geometry, FVector2D LocalCoordinate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SlateBlueprintLibrary:LocalToAbsolute", 72)
            UE_SET_STATIC_SELF("/Script/UMG.Default__SlateBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LocalCoordinate.X, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LocalCoordinate.Y, 0x38, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Geometry, FGeometry, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x40)
        }
        static bool IsUnderLocation(FGeometry& Geometry, FVector2D& AbsoluteCoordinate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SlateBlueprintLibrary:IsUnderLocation", 65)
            UE_SET_STATIC_SELF("/Script/UMG.Default__SlateBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Geometry, FGeometry, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(AbsoluteCoordinate, FVector2D, 0x38)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
        static FVector2D GetLocalTopLeft(FGeometry& Geometry)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SlateBlueprintLibrary:GetLocalTopLeft", 64)
            UE_SET_STATIC_SELF("/Script/UMG.Default__SlateBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Geometry, FGeometry, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x38)
        }
        static FVector2D GetLocalSize(FGeometry& Geometry)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SlateBlueprintLibrary:GetLocalSize", 64)
            UE_SET_STATIC_SELF("/Script/UMG.Default__SlateBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Geometry, FGeometry, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x38)
        }
        static FVector2D GetAbsoluteSize(FGeometry& Geometry)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SlateBlueprintLibrary:GetAbsoluteSize", 64)
            UE_SET_STATIC_SELF("/Script/UMG.Default__SlateBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Geometry, FGeometry, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x38)
        }
        static bool EqualEqual_SlateBrush(FSlateBrush& A, FSlateBrush& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SlateBlueprintLibrary:EqualEqual_SlateBrush", 273)
            UE_SET_STATIC_SELF("/Script/UMG.Default__SlateBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FSlateBrush, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FSlateBrush, 0x88)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x110)
        }
        static void AbsoluteToViewport(UObject* WorldContextObject, FVector2D AbsoluteDesktopCoordinate, FVector2D& PixelPosition, FVector2D& ViewportPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SlateBlueprintLibrary:AbsoluteToViewport", 32)
            UE_SET_STATIC_SELF("/Script/UMG.Default__SlateBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AbsoluteDesktopCoordinate.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AbsoluteDesktopCoordinate.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PixelPosition, FVector2D, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(ViewportPosition, FVector2D, 0x18)
        }
        static FVector2D AbsoluteToLocal(FGeometry& Geometry, FVector2D AbsoluteCoordinate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SlateBlueprintLibrary:AbsoluteToLocal", 72)
            UE_SET_STATIC_SELF("/Script/UMG.Default__SlateBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AbsoluteCoordinate.X, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AbsoluteCoordinate.Y, 0x38, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Geometry, FGeometry, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x40)
        }
    };


}
