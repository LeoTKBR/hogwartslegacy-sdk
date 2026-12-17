#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/EMouseLockMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIPopupPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIScreenType.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAxis.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UPhoenixUserWidget;

    // Super Size: 0x328
    // Size: 0x370 (unaligned: 0x370, alignment: 0x8)
    class RC_UE4SS_SDK_API UScreen : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        EUIScreenType ScreenType{}; // 0x328
        EUIPopupPriority PopupPriority{}; // 0x329
        bool ShouldShowCursor{}; // 0x32A
        bool ShouldHideCursorOnRemove{}; // 0x32B
        FVector2D CursorPositionOverride{}; // 0x32C
        bool HandleBackButton{}; // 0x334
        EMouseLockMode MouseLockMode{}; // 0x335
        bool bAutoAcquireUMGFocus{}; // 0x336
        uint8 padding_1[0x1]{}; // 0x337
        TArray<EUMGInputAction> IgnoredFocusInputActions{}; // 0x338
        TArray<EUMGInputAxis> IgnoredFocusInputAxis{}; // 0x348
        uint8 padding_2[0x18]{}; // 0x358

        // Functions.
        void ScreenUnregisterAllUMGInputAxis()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Screen:ScreenUnregisterAllUMGInputAxis", 0)
            UE_CALL_FUNCTION()
        }
        void ScreenUnregisterAllUMGInputActions(TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Screen:ScreenUnregisterAllUMGInputActions", 1)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ScreenRegisterAllUMGInputAxis()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Screen:ScreenRegisterAllUMGInputAxis", 0)
            UE_CALL_FUNCTION()
        }
        void ScreenRegisterAllUMGInputActions(TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Screen:ScreenRegisterAllUMGInputActions", 1)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnScreenOutroComplete(UPhoenixUserWidget* PhoenixWidget, int32 OutroType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Screen:OnScreenOutroComplete", 12)
            UE_COPY_PROPERTY_CUSTOM(PhoenixWidget, UPhoenixUserWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        bool IsInputEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Screen:IsInputEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static int32 GetZOrderOffsetForScreenType(EUIScreenType InScreenType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Screen:GetZOrderOffsetForScreenType", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Screen")
            UE_COPY_PROPERTY_CUSTOM(InScreenType, EUIScreenType, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        void GatherMastermindExtraScreenStrings(TArray<FString>& outExtraScreenStrings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Screen:GatherMastermindExtraScreenStrings", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outExtraScreenStrings, TArray<FString>, 0x0)
        }
        void CloseScreenWithOutro()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Screen:CloseScreenWithOutro", 0)
            UE_CALL_FUNCTION()
        }
        void ClassLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Screen:ClassLoaded", 0)
            UE_CALL_FUNCTION()
        }
    };


}
