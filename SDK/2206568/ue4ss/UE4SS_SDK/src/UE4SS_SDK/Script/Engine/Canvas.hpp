#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Plane.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/CanvasUVTri.hpp>
#include <UE4SS_SDK/Script/Engine/EBlendMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UReporterGraph;
    class UTexture2D;
    class UTexture;
    class Ufont;

    // Super Size: 0x28
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UCanvas : public RC::Unreal::UObject
    {
    public:
        // Properties.
        float OrgX{}; // 0x28
        float OrgY{}; // 0x2C
        float ClipX{}; // 0x30
        float ClipY{}; // 0x34
        FColor DrawColor{}; // 0x38
        uint8 bCenterX : 1{}; // 0x3C (0x1)
        uint8 bCenterY : 1{}; // 0x3C (0x2)
        uint8 bNoSmooth : 1{}; // 0x3C (0x4)
        uint8 padding_1 : 1{}; // 0x3C (0x8)
        uint8 padding_2 : 1{}; // 0x3C (0x10)
        uint8 padding_3 : 1{}; // 0x3C (0x20)
        uint8 padding_4 : 1{}; // 0x3C (0x40)
        uint8 padding_5 : 1{}; // 0x3C (0x80)
        uint8 padding_6[0x3]{}; // 0x3D
        int32 SizeX{}; // 0x40
        int32 SizeY{}; // 0x44
        uint8 padding_7[0x8]{}; // 0x48
        FPlane ColorModulate{}; // 0x50
        UTexture2D* DefaultTexture{}; // 0x60
        UTexture2D* GradientTexture0{}; // 0x68
        UReporterGraph* ReporterGraph{}; // 0x70
        uint8 padding_8[0x258]{}; // 0x78

        // Functions.
        FVector2D K2_TextSize(Ufont* RenderFont, FString& RenderText, FVector2D Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Canvas:K2_TextSize", 40)
            UE_COPY_PROPERTY_CUSTOM(RenderFont, Ufont*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RenderText, FString, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Scale.X, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Scale.Y, 0x18, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x20)
        }
        FVector2D K2_StrLen(Ufont* RenderFont, FString& RenderText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Canvas:K2_StrLen", 32)
            UE_COPY_PROPERTY_CUSTOM(RenderFont, Ufont*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RenderText, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x18)
        }
        FVector K2_Project(FVector WorldLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Canvas:K2_Project", 24)
            UE_COPY_VECTOR(WorldLocation, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        void K2_DrawTriangle(UTexture* RenderTexture, TArray<FCanvasUVTri> Triangles)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Canvas:K2_DrawTriangle", 24)
            UE_COPY_PROPERTY_CUSTOM(RenderTexture, UTexture*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Triangles, TArray<FCanvasUVTri>, 0x8)
            UE_CALL_FUNCTION()
        }
        void K2_DrawTexture(UTexture* RenderTexture, FVector2D ScreenPosition, FVector2D ScreenSize, FVector2D CoordinatePosition, FVector2D CoordinateSize, FLinearColor RenderColor, TEnumAsByte<EBlendMode> BlendMode, float Rotation, FVector2D PivotPoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Canvas:K2_DrawTexture", 72)
            UE_COPY_PROPERTY_CUSTOM(RenderTexture, UTexture*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.Y, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenSize.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenSize.Y, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CoordinatePosition.X, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CoordinatePosition.Y, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CoordinateSize.X, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CoordinateSize.Y, 0x20, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.R, 0x28, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.G, 0x28, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.b, 0x28, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.A, 0x28, 0xC)
            UE_COPY_PROPERTY_CUSTOM(BlendMode, TEnumAsByte<EBlendMode>, 0x38)
            UE_COPY_PROPERTY_CUSTOM(Rotation, float, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PivotPoint.X, 0x40, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PivotPoint.Y, 0x40, 0x4)
            UE_CALL_FUNCTION()
        }
        void K2_DrawText(Ufont* RenderFont, FString& RenderText, FVector2D ScreenPosition, FVector2D Scale, FLinearColor RenderColor, float Kerning, FLinearColor shadowColor, FVector2D ShadowOffset, bool bCentreX, bool bCentreY, bool bOutlined, FLinearColor OutlineColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Canvas:K2_DrawText", 104)
            UE_COPY_PROPERTY_CUSTOM(RenderFont, Ufont*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RenderText, FString, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.X, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.Y, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Scale.X, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Scale.Y, 0x20, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.R, 0x28, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.G, 0x28, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.b, 0x28, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.A, 0x28, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Kerning, float, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, shadowColor.R, 0x3C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, shadowColor.G, 0x3C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, shadowColor.b, 0x3C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, shadowColor.A, 0x3C, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ShadowOffset.X, 0x4C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ShadowOffset.Y, 0x4C, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bCentreX, bool, 0x54)
            UE_COPY_PROPERTY_CUSTOM(bCentreY, bool, 0x55)
            UE_COPY_PROPERTY_CUSTOM(bOutlined, bool, 0x56)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, OutlineColor.R, 0x58, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, OutlineColor.G, 0x58, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, OutlineColor.b, 0x58, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, OutlineColor.A, 0x58, 0xC)
            UE_CALL_FUNCTION()
        }
        void K2_DrawPolygon(UTexture* RenderTexture, FVector2D ScreenPosition, FVector2D Radius, int32 NumberOfSides, FLinearColor RenderColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Canvas:K2_DrawPolygon", 44)
            UE_COPY_PROPERTY_CUSTOM(RenderTexture, UTexture*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.Y, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Radius.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Radius.Y, 0x10, 0x4)
            UE_COPY_PROPERTY_CUSTOM(NumberOfSides, int32, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.R, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.G, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.b, 0x1C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.A, 0x1C, 0xC)
            UE_CALL_FUNCTION()
        }
        void K2_DrawMaterialTriangle(UMaterialInterface* RenderMaterial, TArray<FCanvasUVTri> Triangles)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Canvas:K2_DrawMaterialTriangle", 24)
            UE_COPY_PROPERTY_CUSTOM(RenderMaterial, UMaterialInterface*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Triangles, TArray<FCanvasUVTri>, 0x8)
            UE_CALL_FUNCTION()
        }
        void K2_DrawMaterial(UMaterialInterface* RenderMaterial, FVector2D ScreenPosition, FVector2D ScreenSize, FVector2D CoordinatePosition, FVector2D CoordinateSize, float Rotation, FVector2D PivotPoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Canvas:K2_DrawMaterial", 52)
            UE_COPY_PROPERTY_CUSTOM(RenderMaterial, UMaterialInterface*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.Y, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenSize.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenSize.Y, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CoordinatePosition.X, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CoordinatePosition.Y, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CoordinateSize.X, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CoordinateSize.Y, 0x20, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Rotation, float, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PivotPoint.X, 0x2C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PivotPoint.Y, 0x2C, 0x4)
            UE_CALL_FUNCTION()
        }
        void K2_DrawLine(FVector2D ScreenPositionA, FVector2D ScreenPositionB, float Thickness, FLinearColor RenderColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Canvas:K2_DrawLine", 36)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPositionA.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPositionA.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPositionB.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPositionB.Y, 0x8, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Thickness, float, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.R, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.G, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.b, 0x14, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.A, 0x14, 0xC)
            UE_CALL_FUNCTION()
        }
        void K2_DrawBox(FVector2D ScreenPosition, FVector2D ScreenSize, float Thickness, FLinearColor RenderColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Canvas:K2_DrawBox", 36)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenSize.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenSize.Y, 0x8, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Thickness, float, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.R, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.G, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.b, 0x14, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.A, 0x14, 0xC)
            UE_CALL_FUNCTION()
        }
        void K2_DrawBorder(UTexture* BorderTexture, UTexture* BackgroundTexture, UTexture* LeftBorderTexture, UTexture* RightBorderTexture, UTexture* TopBorderTexture, UTexture* BottomBorderTexture, FVector2D ScreenPosition, FVector2D ScreenSize, FVector2D CoordinatePosition, FVector2D CoordinateSize, FLinearColor RenderColor, FVector2D BorderScale, FVector2D BackgroundScale, float Rotation, FVector2D PivotPoint, FVector2D CornerSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Canvas:K2_DrawBorder", 132)
            UE_COPY_PROPERTY_CUSTOM(BorderTexture, UTexture*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BackgroundTexture, UTexture*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LeftBorderTexture, UTexture*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(RightBorderTexture, UTexture*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(TopBorderTexture, UTexture*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(BottomBorderTexture, UTexture*, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.X, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.Y, 0x30, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenSize.X, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenSize.Y, 0x38, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CoordinatePosition.X, 0x40, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CoordinatePosition.Y, 0x40, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CoordinateSize.X, 0x48, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CoordinateSize.Y, 0x48, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.R, 0x50, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.G, 0x50, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.b, 0x50, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RenderColor.A, 0x50, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, BorderScale.X, 0x60, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, BorderScale.Y, 0x60, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, BackgroundScale.X, 0x68, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, BackgroundScale.Y, 0x68, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Rotation, float, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PivotPoint.X, 0x74, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PivotPoint.Y, 0x74, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CornerSize.X, 0x7C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CornerSize.Y, 0x7C, 0x4)
            UE_CALL_FUNCTION()
        }
        void K2_Deproject(FVector2D ScreenPosition, FVector& WorldOrigin, FVector& WorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Canvas:K2_Deproject", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenPosition.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldOrigin, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldDirection, FVector, 0x14)
        }
    };


}
