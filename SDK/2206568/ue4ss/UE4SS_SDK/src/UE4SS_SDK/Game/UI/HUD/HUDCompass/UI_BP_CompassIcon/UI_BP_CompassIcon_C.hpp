#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDCompassIcon.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UBorder;
    class UHorizontalBox;
    class UImage;
    class UObject;
    class UPhoenixTextBlock;
    class UTexture2D;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x270
    // Size: 0x2D0 (unaligned: 0x2C9, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CompassIcon_C : public WSDK::UHUDCompassIcon
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x270
        UWidgetAnimation* FadeDistanceText{}; // 0x278
        UHorizontalBox* DistancePanel{}; // 0x280
        UPhoenixTextBlock* DistanceText{}; // 0x288
        UImage* ElevationArrow{}; // 0x290
        UVerticalBox* IconContainer{}; // 0x298
        UImage* iconImage{}; // 0x2A0
        UBorder* IndicatorArrow{}; // 0x2A8
        UImage* LockBadge{}; // 0x2B0
        UImage* Pulse{}; // 0x2B8
        UImage* TrackBorder{}; // 0x2C0
        bool DistanceNumbersShown{}; // 0x2C8

        // Functions.
        void SetIconTexture(UTexture2D* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:SetIconTexture", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCompassIconVisibility(ESlateVisibility NewVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:SetCompassIconVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCompassIconColorAndOpacity(FLinearColor NewColor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:SetCompassIconColorAndOpacity", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetIconTextureByName(FString& IconName, bool ShowPulse)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:SetIconTextureByName", 17)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowPulse, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetElevationVisibility(ESlateVisibility NewVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:SetElevationVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIconScale(float Scale)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:SetIconScale", 4)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDistanceValue(int32 Distance)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:SetDistanceValue", 4)
            UE_COPY_PROPERTY_CUSTOM(Distance, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIconOpacity(float Opacity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:SetIconOpacity", 4)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowDistance(bool ShouldShow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:ShowDistance", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowIndicatorArrow(bool ShouldShow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:ShowIndicatorArrow", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIndicatorArrowRotation(float DegreeRot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:SetIndicatorArrowRotation", 4)
            UE_COPY_PROPERTY_CUSTOM(DegreeRot, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIconSize(FVector2D NewSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:SetIconSize", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSize.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSize.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetPulse(bool Enable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:SetPulse", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRotation(float Angle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:SetRotation", 4)
            UE_COPY_PROPERTY_CUSTOM(Angle, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void TogglePathingBorder(bool ShowBorder, FString& OutlineIconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:TogglePathingBorder", 24)
            UE_COPY_PROPERTY_CUSTOM(ShowBorder, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutlineIconName, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void TrackBorderLoaded(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:TrackBorderLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetElevationDistance(int32 Distance)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:SetElevationDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(Distance, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleLockBadge(bool ShowLock)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:ToggleLockBadge", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowLock, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_FadeDistanceText_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:WidgetAnimationEvt_FadeDistanceText_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CompassIcon(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/HUDCompass/UI_BP_CompassIcon.UI_BP_CompassIcon_C:ExecuteUbergraph_UI_BP_CompassIcon", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
