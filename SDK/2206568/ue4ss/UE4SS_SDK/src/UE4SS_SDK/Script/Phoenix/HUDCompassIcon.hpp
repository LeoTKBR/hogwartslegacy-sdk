#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x268
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UHUDCompassIcon : public WSDK::UUserWidget
    {
    public:
        // Properties.
        bool IsAnimating{}; // 0x268
        bool InElevationRange{}; // 0x269
        bool ShouldShowElevationHint{}; // 0x26A
        bool IsInPathedState{}; // 0x26B
        bool IsInLockedState{}; // 0x26C
        uint8 padding_1[0x3]{}; // 0x26D

        // Functions.
        void TogglePathingBorder(bool ShowBorder, FString& OutlineIconName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDCompassIcon:TogglePathingBorder", 24)
            UE_COPY_PROPERTY_CUSTOM(ShowBorder, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutlineIconName, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void ToggleLockBadge(bool ShowLock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDCompassIcon:ToggleLockBadge", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowLock, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowIndicatorArrow(bool ShouldShow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDCompassIcon:ShowIndicatorArrow", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowDistance(bool ShouldShow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDCompassIcon:ShowDistance", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRotation(float Angle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDCompassIcon:SetRotation", 4)
            UE_COPY_PROPERTY_CUSTOM(Angle, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPulse(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDCompassIcon:SetPulse", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIndicatorArrowRotation(float DegreeRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDCompassIcon:SetIndicatorArrowRotation", 4)
            UE_COPY_PROPERTY_CUSTOM(DegreeRot, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIconTextureByName(FString& IconName, bool ShowPulse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDCompassIcon:SetIconTextureByName", 17)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowPulse, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetIconTexture(UTexture2D* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDCompassIcon:SetIconTexture", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIconSize(FVector2D NewSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDCompassIcon:SetIconSize", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSize.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSize.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetIconScale(float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDCompassIcon:SetIconScale", 4)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIconOpacity(float Opacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDCompassIcon:SetIconOpacity", 4)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetElevationVisibility(ESlateVisibility NewVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDCompassIcon:SetElevationVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetElevationDistance(int32 Distance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDCompassIcon:SetElevationDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(Distance, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDistanceValue(int32 Distance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDCompassIcon:SetDistanceValue", 4)
            UE_COPY_PROPERTY_CUSTOM(Distance, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCompassIconVisibility(ESlateVisibility NewVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDCompassIcon:SetCompassIconVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCompassIconColorAndOpacity(FLinearColor NewColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUDCompassIcon:SetCompassIconColorAndOpacity", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
    };


}
