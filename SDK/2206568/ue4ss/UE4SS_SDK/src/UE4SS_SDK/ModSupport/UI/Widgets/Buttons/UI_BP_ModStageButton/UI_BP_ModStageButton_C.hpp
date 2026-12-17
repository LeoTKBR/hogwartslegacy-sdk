#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/ModSupport/UI/Data/E_ModUINotificationType/E_ModUINotificationType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaUserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UOverlay;
    class UPanelWidget;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UUI_BP_MenuTextButton_C;
    class UUI_BP_ModMenuMain_C;
    class UUI_BP_ModStageButton_C;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x410 (unaligned: 0x409, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ModStageButton_C : public WSDK::UAvaUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* Anim_Installing{}; // 0x330
        UPhoenixImage* I_Installing{}; // 0x338
        UPhoenixImage* I_Issue{}; // 0x340
        UPhoenixImage* I_OrderBacker{}; // 0x348
        UUI_BP_MenuTextButton_C* MenuTextButton{}; // 0x350
        UOverlay* O_Order{}; // 0x358
        UPhoenixTextBlock* T_Order{}; // 0x360
        FString ModName{}; // 0x368
        int64 modId{}; // 0x378
        bool IsStaged{}; // 0x380
        uint8 padding_1[0x7]{}; // 0x381
        FMulticastScriptDelegate OnPressed{}; // 0x388
        FMulticastScriptDelegate OnHovered{}; // 0x398
        FMulticastScriptDelegate OnUnhovered{}; // 0x3A8
        int32 StageOrder{}; // 0x3B8
        bool IsButtonSelected{}; // 0x3BC
        bool IsHovering{}; // 0x3BD
        uint8 padding_2[0x2]{}; // 0x3BE
        UPhoenixImage* StyleObjectBG{}; // 0x3C0
        UPanelWidget* StyleObjectBorder{}; // 0x3C8
        UWidget* StyleObjectSparkles{}; // 0x3D0
        FLinearColor InactiveColor{}; // 0x3D8
        bool isNotifying{}; // 0x3E8
        bool isErrorNotification{}; // 0x3E9
        uint8 padding_3[0x6]{}; // 0x3EA
        FTimerHandle SetStatusTimer{}; // 0x3F0
        bool isInstalling{}; // 0x3F8
        uint8 padding_4[0x7]{}; // 0x3F9
        UUI_BP_ModMenuMain_C* ModMenuMain{}; // 0x400
        TEnumAsByte<E_ModUINotificationType::Type> IssueStatus{}; // 0x408

        // Functions.
        void SetInstallStatus()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:SetInstallStatus", 0)
            UE_CALL_FUNCTION()
        }
        void SetIssueStatus()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:SetIssueStatus", 0)
            UE_CALL_FUNCTION()
        }
        void SetOrder()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:SetOrder", 0)
            UE_CALL_FUNCTION()
        }
        void SetOrderAndStatus()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:SetOrderAndStatus", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateHoverState(bool IsHovering)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:UpdateHoverState", 1)
            UE_COPY_PROPERTY_CUSTOM(IsHovering, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleUnhovered(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:HandleUnhovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleHovered(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:HandleHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleGetModInfoByIdError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:HandleGetModInfoByIdError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void HandleGetModInfoByIdSuccess(FCFCoreMod& mod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:HandleGetModInfoByIdSuccess", 504)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mod, FCFCoreMod, 0x0)
        }
        void SetNameText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:SetNameText", 0)
            UE_CALL_FUNCTION()
        }
        void SetupWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:SetupWidget", 0)
            UE_CALL_FUNCTION()
        }
        void HandlePressed(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:HandlePressed", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateIsStaged()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:UpdateIsStaged", 0)
            UE_CALL_FUNCTION()
        }
        void SetIsStaged(bool IsStaged)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:SetIsStaged", 1)
            UE_COPY_PROPERTY_CUSTOM(IsStaged, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSelectedState(bool IsSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:SetSelectedState", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreSetUpWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:PreSetUpWidget", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void ToggleCheckmark(bool& IsChecked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:ToggleCheckmark", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ModStageButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:ExecuteUbergraph_UI_BP_ModStageButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUnhovered__DelegateSignature(UUI_BP_ModStageButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:OnUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_ModStageButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHovered__DelegateSignature(UUI_BP_ModStageButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:OnHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_ModStageButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPressed__DelegateSignature(bool IsChecked, UUI_BP_ModStageButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModStageButton.UI_BP_ModStageButton_C:OnPressed__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_ModStageButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
