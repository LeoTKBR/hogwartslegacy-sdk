#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/SaveLoadSettingsWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;
    class UPopupScreen;
    class UUI_BP_MenuTextButton_C;
    class UUI_BP_ScrollingTextTestButton_C;
    class UUI_BP_SettingsDetails_C;
    class UUserWidget;
    class UWidgetAnimation;

    // Super Size: 0x410
    // Size: 0x4B0 (unaligned: 0x4B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Settings_SaveLoad_C : public WSDK::USaveLoadSettingsWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x410
        UWidgetAnimation* hideDetails{}; // 0x418
        UWidgetAnimation* showDetails{}; // 0x420
        UWidgetAnimation* ToLoadList{}; // 0x428
        UUI_BP_MenuTextButton_C* button_exit{}; // 0x430
        UUI_BP_MenuTextButton_C* button_exitToMain{}; // 0x438
        UUI_BP_MenuTextButton_C* button_hoverDrone{}; // 0x440
        UUI_BP_MenuTextButton_C* button_load{}; // 0x448
        UUI_BP_MenuTextButton_C* button_restart{}; // 0x450
        UUI_BP_MenuTextButton_C* button_save{}; // 0x458
        UUI_BP_SettingsDetails_C* detailsPanel{}; // 0x460
        UUI_BP_ScrollingTextTestButton_C* scrollingTextTestButton{}; // 0x468
        TArray<UUI_BP_MenuTextButton_C*> ButtonArray{}; // 0x470
        bool isButtonHovered{}; // 0x480
        uint8 padding_1[0x3]{}; // 0x481
        float CurrentHoverTime{}; // 0x484
        float RequiredHoverTime{}; // 0x488
        bool isDetailsShowing{}; // 0x48C
        uint8 padding_2[0x3]{}; // 0x48D
        FString HoveredButtonText{}; // 0x490
        FMulticastScriptDelegate RestartFromLastSaveFail{}; // 0x4A0

        // Functions.
        void GetAsyncWrapperRenderSize(FVector2D& RenderSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:GetAsyncWrapperRenderSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RenderSize, FVector2D, 0x0)
        }
        void SequenceEvent__ENTRYPOINTUI_BP_Settings_SaveLoad_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:SequenceEvent__ENTRYPOINTUI_BP_Settings_SaveLoad_0", 0)
            UE_CALL_FUNCTION()
        }
        void ResetTooltipShowing()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:ResetTooltipShowing", 0)
            UE_CALL_FUNCTION()
        }
        void Initialize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:Initialize", 0)
            UE_CALL_FUNCTION()
        }
        void InEditorPostConstruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:InEditorPostConstruct", 0)
            UE_CALL_FUNCTION()
        }
        void SetParent(UUserWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__button_restart_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:BndEvt__button_restart_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__button_load_K2Node_ComponentBoundEvent_2_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:BndEvt__button_load_K2Node_ComponentBoundEvent_2_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__button_exitToMain_K2Node_ComponentBoundEvent_3_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:BndEvt__button_exitToMain_K2Node_ComponentBoundEvent_3_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__button_exit_K2Node_ComponentBoundEvent_4_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:BndEvt__button_exit_K2Node_ComponentBoundEvent_4_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__button_hoverDrone_K2Node_ComponentBoundEvent_5_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:BndEvt__button_hoverDrone_K2Node_ComponentBoundEvent_5_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void MenuButtonHovered(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:MenuButtonHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MenuButtonUnhovered(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:MenuButtonUnhovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_SaveLoad_button_save_K2Node_ComponentBoundEvent_1_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:BndEvt__UI_BP_Settings_SaveLoad_button_save_K2Node_ComponentBoundEvent_1_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSavePopup(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:OnSavePopup", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnExitGamePopupClosed(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:OnExitGamePopupClosed", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnRestartPopupClosed(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:OnRestartPopupClosed", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void LoadSaveGameFailed(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:LoadSaveGameFailed", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Settings_SaveLoad(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:ExecuteUbergraph_UI_BP_Settings_SaveLoad", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void RestartFromLastSaveFail__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_SaveLoad.UI_BP_Settings_SaveLoad_C:RestartFromLastSaveFail__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
