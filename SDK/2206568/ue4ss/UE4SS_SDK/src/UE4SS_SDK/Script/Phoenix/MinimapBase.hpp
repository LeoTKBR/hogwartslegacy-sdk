#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UMapIconInstance;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UMiniMapParameters;
    class UTexture2D;
    class UTextureRenderTarget2D;

    // Super Size: 0x268
    // Size: 0x4A0 (unaligned: 0x4A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMinimapBase : public WSDK::UUserWidget
    {
    public:
        // Properties.
        bool InSearchAreaState{}; // 0x268
        uint8 padding_1[0x3]{}; // 0x269
        float MinYElevationDist{}; // 0x26C
        float MinYElevationDistHogwarts{}; // 0x270
        float MaxXElevationDist{}; // 0x274
        float MinYElevationDistSquared{}; // 0x278
        float MaxXElevationDistSquared{}; // 0x27C
        float ElevationBuffer{}; // 0x280
        float ElevationBufferSquared{}; // 0x284
        FLinearColor DefaultIconColor{}; // 0x288
        FLinearColor DefaultDiscoveredColor{}; // 0x298
        UMiniMapParameters* MiniMapParameters{}; // 0x2A8
        uint8 padding_2[0x48]{}; // 0x2B0
        UTexture2D* MapVirtualTexture{}; // 0x2F8
        UTexture2D* MapRegularVirtualTexture{}; // 0x300
        UTexture2D* MapNoFlyVirtualTexture{}; // 0x308
        UTextureRenderTarget2D* MapRenderTarget{}; // 0x310
        UTextureRenderTarget2D* MapRenderTargetNoFly{}; // 0x318
        uint8 padding_3[0x28]{}; // 0x320
        UMaterialInterface* Material{}; // 0x348
        UMaterialInstanceDynamic* MaterialDynamic{}; // 0x350
        uint8 padding_4[0x148]{}; // 0x358

        // Functions.
        void ShowOutline(UMapIconInstance* Icon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:ShowOutline", 8)
            UE_COPY_PROPERTY_CUSTOM(Icon, UMapIconInstance*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowMap(bool Visibile)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:ShowMap", 1)
            UE_COPY_PROPERTY_CUSTOM(Visibile, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSize(float size)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:SetSize", 4)
            UE_COPY_PROPERTY_CUSTOM(size, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlayerPositionTextureSpaceEvent(FVector2D pPlayerLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:SetPlayerPositionTextureSpaceEvent", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, pPlayerLocation.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, pPlayerLocation.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetPlayerPositionEvent(FVector pPlayerLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:SetPlayerPositionEvent", 12)
            UE_COPY_VECTOR(pPlayerLocation, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlayerPosition(FVector pPlayerPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:SetPlayerPosition", 12)
            UE_COPY_VECTOR(pPlayerPosition, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPathPulseVisibility(float PulseVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:SetPathPulseVisibility", 4)
            UE_COPY_PROPERTY_CUSTOM(PulseVisibility, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPathPulseSpeed(float Speed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:SetPathPulseSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(Speed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOpacity(float Alpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:SetOpacity", 4)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMiniMapSize(float size, float ZoomTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:SetMiniMapSize", 8)
            UE_COPY_PROPERTY_CUSTOM(size, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ZoomTime, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetMaterialTexture(FString& TextureParameter, UTexture2D* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:SetMaterialTexture", 24)
            UE_COPY_PROPERTY_CUSTOM(TextureParameter, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetMapOpacity(float Opacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:SetMapOpacity", 4)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIntrusionColor(FLinearColor Color)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:SetIntrusionColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetIconDistanceScale(float IconDistanceScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:SetIconDistanceScale", 4)
            UE_COPY_PROPERTY_CUSTOM(IconDistanceScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetColorByName(FString& ParameterName, FLinearColor Color)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:SetColorByName", 32)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x10, 0xC)
            UE_CALL_FUNCTION()
        }
        void PulseCircleIcon(UMapIconInstance* Icon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:PulseCircleIcon", 8)
            UE_COPY_PROPERTY_CUSTOM(Icon, UMapIconInstance*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OverrideLevelBounds(FVector2D TopLeft, FVector2D BottomRight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:OverrideLevelBounds", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TopLeft.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TopLeft.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, BottomRight.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, BottomRight.Y, 0x8, 0x4)
            UE_CALL_FUNCTION()
        }
        bool IsPointInBounds(FVector2D Point, FVector2D TL, FVector2D BR)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:IsPointInBounds", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Point.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Point.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TL.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TL.Y, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, BR.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, BR.Y, 0x10, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        FVector2D GetWorldToTextureScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:GetWorldToTextureScale", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        void GetVisibleBoundsInPixels(FVector2D& TL, FVector2D& BR)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:GetVisibleBoundsInPixels", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TL, FVector2D, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(BR, FVector2D, 0x8)
        }
        void GetVisibleBounds(FVector2D& TL, FVector2D& BR)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:GetVisibleBounds", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TL, FVector2D, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(BR, FVector2D, 0x8)
        }
        FVector2D GetTopLeftPadded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:GetTopLeftPadded", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        FVector GetPlayerLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:GetPlayerLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector2D GetOnScreenTextureArea()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:GetOnScreenTextureArea", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        float GetMiniMapZoomSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:GetMiniMapZoomSize", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMiniMapSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:GetMiniMapSize", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMiniMapInitialSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:GetMiniMapInitialSize", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector2D GetMapToTextureRatio()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:GetMapToTextureRatio", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        FVector2D GetMapMultiplier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:GetMapMultiplier", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        void GetBoundsForTextureSpaceSubSection(FVector WorldPosition, FVector2D& TL, FVector2D& BR, float& AvgMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:GetBoundsForTextureSpaceSubSection", 32)
            UE_COPY_VECTOR(WorldPosition, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TL, FVector2D, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(BR, FVector2D, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(AvgMultiplier, float, 0x1C)
        }
        FVector2D GetBottomRightPadded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:GetBottomRightPadded", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        void FadeInMissionIcon(UMapIconInstance* Icon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:FadeInMissionIcon", 8)
            UE_COPY_PROPERTY_CUSTOM(Icon, UMapIconInstance*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FadeInCircleIcon(UMapIconInstance* Icon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:FadeInCircleIcon", 8)
            UE_COPY_PROPERTY_CUSTOM(Icon, UMapIconInstance*, 0x0)
            UE_CALL_FUNCTION()
        }
        FVector2D ConvertFromWorldSpaceToTextureSpaceSubSection(FVector WorldPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:ConvertFromWorldSpaceToTextureSpaceSubSection", 20)
            UE_COPY_VECTOR(WorldPosition, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0xC)
        }
        void CalculateScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapBase:CalculateScale", 0)
            UE_CALL_FUNCTION()
        }
    };


}
