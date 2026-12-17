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

    // Super Size: 0x268
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Button_SignIn_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UButton* Button_SingIn{}; // 0x270
        UImage* Image_138{}; // 0x278
        bool IsLogedin{}; // 0x280
        uint8 padding_1[0x7]{}; // 0x281
        FMulticastScriptDelegate OnSignInClicked{}; // 0x288

        // Functions.
        void RemoveMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Button_SignIn.UI_Button_SignIn_C:RemoveMenu", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__SignIn_Button_20_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Button_SignIn.UI_Button_SignIn_C:BndEvt__SignIn_Button_20_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Button_SignIn.UI_Button_SignIn_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_Button_SignIn(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Button_SignIn.UI_Button_SignIn_C:ExecuteUbergraph_UI_Button_SignIn", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSignInClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Button_SignIn.UI_Button_SignIn_C:OnSignInClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
