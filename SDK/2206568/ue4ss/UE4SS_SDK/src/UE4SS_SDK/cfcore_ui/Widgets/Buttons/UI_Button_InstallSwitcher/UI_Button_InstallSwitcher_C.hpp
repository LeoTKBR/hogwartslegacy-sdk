#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/ELibraryProgressState.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EInstallStatus.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Enums/ENUM_Install/ENUM_Install.hpp>

namespace WSDK
{
    class UBorder;
    class UImage;
    class UProgressBar;
    class UUI_Button_Ark_Global_Install_C;
    class UUI_Button_Ark_Global_Update_C;
    class UUI_GameSlot_C;
    class UUI_StoreMenu_C;
    class UWidgetSwitcher;

    // Super Size: 0x268
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Button_InstallSwitcher_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UBorder* Border_CentralFill{}; // 0x270
        UBorder* Border_CentralFill_1{}; // 0x278
        UBorder* Border_CentralFill_2{}; // 0x280
        UImage* Image_LeftBorder{}; // 0x288
        UImage* Image_LeftBorder_1{}; // 0x290
        UImage* Image_LeftBorder_2{}; // 0x298
        UImage* Image_LeftFill{}; // 0x2A0
        UImage* Image_LeftFill_1{}; // 0x2A8
        UImage* Image_LeftFill_2{}; // 0x2B0
        UImage* Image_RightBorder{}; // 0x2B8
        UImage* Image_RightBorder_1{}; // 0x2C0
        UImage* Image_RightBorder_2{}; // 0x2C8
        UImage* Image_RightFill{}; // 0x2D0
        UImage* Image_RightFill_1{}; // 0x2D8
        UImage* Image_RightFill_2{}; // 0x2E0
        UProgressBar* Instaling_ProgressBar{}; // 0x2E8
        UUI_Button_Ark_Global_Install_C* UI_Button_Ark_Global_Install{}; // 0x2F0
        UUI_Button_Ark_Global_Update_C* UI_Button_Ark_Global_Update{}; // 0x2F8
        UProgressBar* Updating_ProgressBar_1{}; // 0x300
        UWidgetSwitcher* WidgetSwitcher_State{}; // 0x308
        FMulticastScriptDelegate OnClickInstall_B{}; // 0x310
        UUI_GameSlot_C* GameSlotRef{}; // 0x320
        FMulticastScriptDelegate OnClickUpdate_B{}; // 0x328
        UUI_StoreMenu_C* StoreMenu{}; // 0x338

        // Functions.
        void UpdateButtonSwitcherStatus(EInstallStatus Selection)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_InstallSwitcher.UI_Button_InstallSwitcher_C:UpdateButtonSwitcherStatus", 1)
            UE_COPY_PROPERTY_CUSTOM(Selection, EInstallStatus, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateButtonCollor(TEnumAsByte<ENUM_Install::Type> ButtonStatus)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_InstallSwitcher.UI_Button_InstallSwitcher_C:UpdateButtonCollor", 1)
            UE_COPY_PROPERTY_CUSTOM(ButtonStatus, TEnumAsByte<ENUM_Install::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateAllThemeSettings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_InstallSwitcher.UI_Button_InstallSwitcher_C:Update All Theme Settings", 0)
            UE_CALL_FUNCTION()
        }
        void SetProgress(int32 Amount, ELibraryProgressState InstalationState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_InstallSwitcher.UI_Button_InstallSwitcher_C:SetProgress", 5)
            UE_COPY_PROPERTY_CUSTOM(Amount, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InstalationState, ELibraryProgressState, 0x4)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_Button_InstallSwitcher_UI_Button_Ark_Global_Install_K2Node_ComponentBoundEvent_2_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_InstallSwitcher.UI_Button_InstallSwitcher_C:BndEvt__UI_Button_InstallSwitcher_UI_Button_Ark_Global_Install_K2Node_ComponentBoundEvent_2_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_Button_InstallSwitcher_UI_Button_Ark_Global_Update_K2Node_ComponentBoundEvent_3_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_InstallSwitcher.UI_Button_InstallSwitcher_C:BndEvt__UI_Button_InstallSwitcher_UI_Button_Ark_Global_Update_K2Node_ComponentBoundEvent_3_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_Button_InstallSwitcher(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_InstallSwitcher.UI_Button_InstallSwitcher_C:ExecuteUbergraph_UI_Button_InstallSwitcher", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnClickUpdate_B__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_InstallSwitcher.UI_Button_InstallSwitcher_C:OnClickUpdate_B__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnClickInstall_B__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_InstallSwitcher.UI_Button_InstallSwitcher_C:OnClickInstall_B__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
