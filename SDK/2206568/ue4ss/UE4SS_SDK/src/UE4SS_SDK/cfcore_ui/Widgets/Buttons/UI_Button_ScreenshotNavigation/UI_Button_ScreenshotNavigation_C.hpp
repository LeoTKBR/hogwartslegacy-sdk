#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class USizeBox;

    // Super Size: 0x268
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Button_ScreenshotNavigation_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UImage* Image_Arrow{}; // 0x270
        UImage* Image_Border{}; // 0x278
        UImage* Image_DropShadow{}; // 0x280
        UButton* IMG_PrevImage{}; // 0x288
        USizeBox* SizeBox_Previous{}; // 0x290
        FMulticastScriptDelegate OnClick{}; // 0x298

        // Functions.
        void BndEvt__UI_Button_ScreenshotNavigation_IMG_PrevImage_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_ScreenshotNavigation.UI_Button_ScreenshotNavigation_C:BndEvt__UI_Button_ScreenshotNavigation_IMG_PrevImage_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_Button_ScreenshotNavigation(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_ScreenshotNavigation.UI_Button_ScreenshotNavigation_C:ExecuteUbergraph_UI_Button_ScreenshotNavigation", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/UI_Button_ScreenshotNavigation.UI_Button_ScreenshotNavigation_C:OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
