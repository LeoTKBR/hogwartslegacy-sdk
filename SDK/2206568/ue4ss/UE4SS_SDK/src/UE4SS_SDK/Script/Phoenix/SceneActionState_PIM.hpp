#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpellButton.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigInputScreen.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UGlobalLightingCustomBlendableFocusValue;
    class USceneRigInputScreen;
    class UUserWidget;

    // Super Size: 0x70
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_PIM : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x70
        UGlobalLightingCustomBlendableFocusValue* CustomFocusBlendable{}; // 0x78
        USceneRigInputScreen* InputScreenWidget{}; // 0x80
        UUserWidget* TelescopeWidget{}; // 0x88
        uint8 padding_2[0x1C0]{}; // 0x90

        // Functions.
        void WidgetLoaded(TSoftClassPtr<USceneRigInputScreen> WidgetClassPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneActionState_PIM:WidgetLoaded", 40)
            UE_COPY_PROPERTY_CUSTOM(WidgetClassPtr, TSoftClassPtr<USceneRigInputScreen>, 0x0)
            UE_CALL_FUNCTION()
        }
        void TelescopeWidgetLoaded(TSoftClassPtr<UUserWidget> WidgetClassPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneActionState_PIM:TelescopeWidgetLoaded", 40)
            UE_COPY_PROPERTY_CUSTOM(WidgetClassPtr, TSoftClassPtr<UUserWidget>, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleWildcardAxisChanged(float AxisVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneActionState_PIM:HandleWildcardAxisChanged", 4)
            UE_COPY_PROPERTY_CUSTOM(AxisVal, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleWildcardActionReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneActionState_PIM:HandleWildcardActionReleased", 0)
            UE_CALL_FUNCTION()
        }
        void HandleWildcardActionPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneActionState_PIM:HandleWildcardActionPressed", 0)
            UE_CALL_FUNCTION()
        }
        void HandleSpellButtonPressed(ESpellButton SpellButton)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneActionState_PIM:HandleSpellButtonPressed", 1)
            UE_COPY_PROPERTY_CUSTOM(SpellButton, ESpellButton, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleModifierReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneActionState_PIM:HandleModifierReleased", 0)
            UE_CALL_FUNCTION()
        }
        void HandleModifierPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneActionState_PIM:HandleModifierPressed", 0)
            UE_CALL_FUNCTION()
        }
        void HandleModifierAxisChanged(float AxisVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneActionState_PIM:HandleModifierAxisChanged", 4)
            UE_COPY_PROPERTY_CUSTOM(AxisVal, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleAnalogStick(FKey Key, float AnalogValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneActionState_PIM:HandleAnalogStick", 28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AnalogValue, float, 0x18)
            UE_CALL_FUNCTION()
        }
        void HandleAcceptActionReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneActionState_PIM:HandleAcceptActionReleased", 0)
            UE_CALL_FUNCTION()
        }
        void HandleAcceptActionPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneActionState_PIM:HandleAcceptActionPressed", 0)
            UE_CALL_FUNCTION()
        }
        void FinishNow(bool bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneActionState_PIM:FinishNow", 1)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
