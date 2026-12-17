#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box2D.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EStereoLayerShape.hpp>
#include <UE4SS_SDK/Script/Engine/EStereoLayerType.hpp>
#include <UE4SS_SDK/Script/Engine/EquirectProps.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UStereoLayerShape;
    class UTexture;

    // Super Size: 0x220
    // Size: 0x300 (unaligned: 0x300, alignment: 0x10)
    class RC_UE4SS_SDK_API UStereoLayerComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 bLiveTexture : 1{}; // 0x218 (0x1)
        uint8 bSupportsDepth : 1{}; // 0x218 (0x2)
        uint8 bNoAlphaChannel : 1{}; // 0x218 (0x4)
        uint8 padding_1 : 1{}; // 0x218 (0x8)
        uint8 padding_2 : 1{}; // 0x218 (0x10)
        uint8 padding_3 : 1{}; // 0x218 (0x20)
        uint8 padding_4 : 1{}; // 0x218 (0x40)
        uint8 padding_5 : 1{}; // 0x218 (0x80)
        uint8 padding_6[0x7]{}; // 0x219
        UTexture* Texture{}; // 0x220
        UTexture* LeftTexture{}; // 0x228
        uint8 bQuadPreserveTextureRatio : 1{}; // 0x230 (0x1)
        uint8 padding_7 : 1{}; // 0x230 (0x2)
        uint8 padding_8 : 1{}; // 0x230 (0x4)
        uint8 padding_9 : 1{}; // 0x230 (0x8)
        uint8 padding_10 : 1{}; // 0x230 (0x10)
        uint8 padding_11 : 1{}; // 0x230 (0x20)
        uint8 padding_12 : 1{}; // 0x230 (0x40)
        uint8 padding_13 : 1{}; // 0x230 (0x80)
        uint8 padding_14[0x3]{}; // 0x231
        FVector2D QuadSize{}; // 0x234
        FBox2D UVRect{}; // 0x23C
        float CylinderRadius{}; // 0x250
        float CylinderOverlayArc{}; // 0x254
        int32 CylinderHeight{}; // 0x258
        FEquirectProps EquirectProps{}; // 0x25C
        TEnumAsByte<EStereoLayerType> StereoLayerType{}; // 0x2A4
        TEnumAsByte<EStereoLayerShape> StereoLayerShape{}; // 0x2A5
        uint8 padding_15[0x2]{}; // 0x2A6
        UStereoLayerShape* Shape{}; // 0x2A8
        int32 Priority{}; // 0x2B0
        uint8 padding_16[0x4C]{}; // 0x2B4

        // Functions.
        void SetUVRect(FBox2D InUVRect)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerComponent:SetUVRect", 20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, InUVRect.Min, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, InUVRect.Max, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InUVRect.bIsValid, 0x0, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetTexture(UTexture* inTexture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerComponent:SetTexture", 8)
            UE_COPY_PROPERTY_CUSTOM(inTexture, UTexture*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetQuadSize(FVector2D InQuadSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerComponent:SetQuadSize", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InQuadSize.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InQuadSize.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetPriority(int32 InPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerComponent:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(InPriority, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLeftTexture(UTexture* inTexture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerComponent:SetLeftTexture", 8)
            UE_COPY_PROPERTY_CUSTOM(inTexture, UTexture*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEquirectProps(FEquirectProps InScaleBiases)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerComponent:SetEquirectProps", 72)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FBox2D, InScaleBiases.LeftUVRect, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FBox2D, InScaleBiases.RightUVRect, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, InScaleBiases.LeftScale, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, InScaleBiases.RightScale, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, InScaleBiases.LeftBias, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, InScaleBiases.RightBias, 0x0, 0x40)
            UE_CALL_FUNCTION()
        }
        void MarkTextureForUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerComponent:MarkTextureForUpdate", 0)
            UE_CALL_FUNCTION()
        }
        FBox2D GetUVRect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerComponent:GetUVRect", 20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBox2D, 0x0)
        }
        UTexture* GetTexture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerComponent:GetTexture", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture*, 0x0)
        }
        FVector2D GetQuadSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerComponent:GetQuadSize", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        int32 GetPriority()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerComponent:GetPriority", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        UTexture* GetLeftTexture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerComponent:GetLeftTexture", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture*, 0x0)
        }
    };


}
