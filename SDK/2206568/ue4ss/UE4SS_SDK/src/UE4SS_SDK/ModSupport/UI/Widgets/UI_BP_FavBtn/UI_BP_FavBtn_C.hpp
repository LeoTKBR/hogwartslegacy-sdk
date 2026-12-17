#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UImage;
    class UUI_BP_MenuTextButton_C;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x2C8 (unaligned: 0x2C1, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FavBtn_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* OnButtonHover{}; // 0x270
        UImage* iconOff{}; // 0x278
        UImage* iconOn{}; // 0x280
        UUI_BP_MenuTextButton_C* TextButton{}; // 0x288
        FMulticastScriptDelegate OnFavouriteClicked{}; // 0x290
        FMulticastScriptDelegate OnFavInteract{}; // 0x2A0
        FMulticastScriptDelegate OnHoverChange{}; // 0x2B0
        bool isFavorited{}; // 0x2C0

        // Functions.
        void ToggleButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_FavBtn.UI_BP_FavBtn_C:ToggleButton", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateState(bool Favorited)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_FavBtn.UI_BP_FavBtn_C:UpdateState", 1)
            UE_COPY_PROPERTY_CUSTOM(Favorited, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_FavBtn.UI_BP_FavBtn_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Interaction(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_FavBtn.UI_BP_FavBtn_C:Interaction", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHover(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_FavBtn.UI_BP_FavBtn_C:OnHover", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUnhover(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_FavBtn.UI_BP_FavBtn_C:OnUnhover", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FavBtn(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_FavBtn.UI_BP_FavBtn_C:ExecuteUbergraph_UI_BP_FavBtn", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHoverChange__DelegateSignature(bool IsOnHover)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_FavBtn.UI_BP_FavBtn_C:OnHoverChange__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(IsOnHover, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFavInteract__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_FavBtn.UI_BP_FavBtn_C:OnFavInteract__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnFavouriteClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_FavBtn.UI_BP_FavBtn_C:OnFavouriteClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
