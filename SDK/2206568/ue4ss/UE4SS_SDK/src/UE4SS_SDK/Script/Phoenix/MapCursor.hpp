#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Engine/DecalActor.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECursorControlTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class APlayerController;
    class ULocalPlayer;
    class UMapBase;
    class UMapHogsmeade;
    class UMapHogwarts;
    class UMapMovementComponent;
    class UMapOverland;
    class UMapScreenBase;
    class UMapSubSystem;
    class UMaterial;
    class UMaterialInstanceDynamic;
    class USceneComponent;
    class UTexture2D;
    class UUIManager;
    class UWorld;

    // Super Size: 0x250
    // Size: 0x580 (unaligned: 0x580, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) AMapCursor : public WSDK::ADecalActor
    {
    public:
        // Properties.
        float CursorSpeedMultiplier{}; // 0x250
        float CursorSpeedMultiplierDungeon{}; // 0x254
        float CursorSpeedMultiplierZoomFactor{}; // 0x258
        float CursorSpeedMultiplierZoomFactorDungeon{}; // 0x25C
        bool ShouldSnapCursor{}; // 0x260
        uint8 padding_1[0x3]{}; // 0x261
        float MaxFadeFromCursor{}; // 0x264
        float FadeDistanceFromCursorToStartFade{}; // 0x268
        float MaxFadeDistance{}; // 0x26C
        float FadeMultiplier{}; // 0x270
        bool DisableMouseInput{}; // 0x274
        uint8 padding_2[0x3]{}; // 0x275
        float MouseSlop{}; // 0x278
        float SnapToIconLerpFactor{}; // 0x27C
        float SnapToIconLerpFactorHogwarts{}; // 0x280
        float VerticalHorinzontalCollideAdjust{}; // 0x284
        float MouseEdgeMovementSpeed{}; // 0x288
        float ShowMouseCursorTop{}; // 0x28C
        float VerticalEdgeBoundTop{}; // 0x290
        float VerticalEdgeBoundBottom{}; // 0x294
        float HorizontalEdgeBound{}; // 0x298
        float CursorMoveOnScroll{}; // 0x29C
        float ToggleInputLerpFactor{}; // 0x2A0
        uint8 padding_3[0x4]{}; // 0x2A4
        UMaterialInstanceDynamic* MaterialInstance{}; // 0x2A8
        UMaterial* CursorMaterial{}; // 0x2B0
        uint8 padding_4[0xE8]{}; // 0x2B8
        UTexture2D* CursorTexture{}; // 0x3A0
        UMapScreenBase* MapScreen{}; // 0x3A8
        UUIManager* UIManager{}; // 0x3B0
        UMapSubSystem* MapSubSystem{}; // 0x3B8
        APlayerController* PlayerController{}; // 0x3C0
        UMapBase* MapBase{}; // 0x3C8
        UMapOverland* OverlandMap{}; // 0x3D0
        UMapHogsmeade* HogsmeadeMap{}; // 0x3D8
        UMapHogwarts* HogwartsMap{}; // 0x3E0
        UMapMovementComponent* MapMoveComponent{}; // 0x3E8
        ULocalPlayer* LocalPlayer{}; // 0x3F0
        UWorld* TraceWorld{}; // 0x3F8
        uint8 padding_5[0x150]{}; // 0x400
        AActor* HitActor{}; // 0x550
        AActor* LastHitActor{}; // 0x558
        USceneComponent* StaticHitComponent{}; // 0x560
        USceneComponent* LastStaticHitComponent{}; // 0x568
        uint8 padding_6[0x10]{}; // 0x570

        // Functions.
        void ToggleShowScreenPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapCursor:ToggleShowScreenPosition", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleShowMouseLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapCursor:ToggleShowMouseLocation", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleShowCursorLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapCursor:ToggleShowCursorLocation", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleShowCollisionActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapCursor:ToggleShowCollisionActor", 0)
            UE_CALL_FUNCTION()
        }
        void SetToMouse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapCursor:SetToMouse", 0)
            UE_CALL_FUNCTION()
        }
        void SetToGamePad(bool doLerp, FVector lerpLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapCursor:SetToGamePad", 16)
            UE_COPY_PROPERTY_CUSTOM(doLerp, bool, 0x0)
            UE_COPY_VECTOR(lerpLocation, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetScreenBounds(FVector4 BoundsArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapCursor:SetScreenBounds", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, BoundsArray.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, BoundsArray.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, BoundsArray.Z, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, BoundsArray.W, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetRightMouseButtonClicked(bool Clicked)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapCursor:SetRightMouseButtonClicked", 1)
            UE_COPY_PROPERTY_CUSTOM(Clicked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCursorControl(TEnumAsByte<ECursorControlTypes::Type>& ControlType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapCursor:SetCursorControl", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ControlType, TEnumAsByte<ECursorControlTypes::Type>, 0x0)
        }
        void SetCursorBounds(FVector4 BoundsArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapCursor:SetCursorBounds", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, BoundsArray.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, BoundsArray.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, BoundsArray.Z, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, BoundsArray.W, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void MouseSnapToPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapCursor:MouseSnapToPlayer", 0)
            UE_CALL_FUNCTION()
        }
        FVector4 GetScreenBounds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapCursor:GetScreenBounds", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x0)
        }
        bool GetMouseActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapCursor:GetMouseActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetLerpingToNewLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapCursor:GetLerpingToNewLocation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetGamePadActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapCursor:GetGamePadActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetCursorTranslation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapCursor:GetCursorTranslation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector4 GetCursorBounds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapCursor:GetCursorBounds", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x0)
        }
        void GamepadSnapToPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapCursor:GamepadSnapToPlayer", 0)
            UE_CALL_FUNCTION()
        }
    };


}
