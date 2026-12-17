#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UPhoenixTextBlock;
    class UUI_BP_MenuTextButton_C;
    class UUMGSequencePlayer;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x370
    // Size: 0x3E0 (unaligned: 0x3E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CFLinkPopup_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UWidgetAnimation* ShowPopup{}; // 0x378
        UUI_BP_MenuTextButton_C* CancelButton{}; // 0x380
        UImage* CFLink_Logo{}; // 0x388
        UPhoenixTextBlock* CompletionTitle{}; // 0x390
        UUI_BP_MenuTextButton_C* ContinueButton{}; // 0x398
        UPhoenixTextBlock* Description{}; // 0x3A0
        UPhoenixTextBlock* Description_2{}; // 0x3A8
        UUI_BP_MenuTextButton_C* LinkAccountsButton{}; // 0x3B0
        UWidgetSwitcher* LinkWidgetSwitcher{}; // 0x3B8
        UPhoenixTextBlock* Title{}; // 0x3C0
        FString LinkURL{}; // 0x3C8
        UUMGSequencePlayer* NewVar_0{}; // 0x3D8

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_CFLinkPopup.UI_BP_CFLinkPopup_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void WBPNCFLinkUpdated(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_CFLinkPopup.UI_BP_CFLinkPopup_C:WBPNCFLinkUpdated", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CFLinkPopup_LinkAccountsButton_K2Node_ComponentBoundEvent_1_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_CFLinkPopup.UI_BP_CFLinkPopup_C:BndEvt__UI_BP_CFLinkPopup_LinkAccountsButton_K2Node_ComponentBoundEvent_1_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CurseForgeLinked(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_CFLinkPopup.UI_BP_CFLinkPopup_C:CurseForgeLinked", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CFLinkPopup_ContinueButton_K2Node_ComponentBoundEvent_2_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_CFLinkPopup.UI_BP_CFLinkPopup_C:BndEvt__UI_BP_CFLinkPopup_ContinueButton_K2Node_ComponentBoundEvent_2_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CFLinkPopup_CancelButton_K2Node_ComponentBoundEvent_3_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_CFLinkPopup.UI_BP_CFLinkPopup_C:BndEvt__UI_BP_CFLinkPopup_CancelButton_K2Node_ComponentBoundEvent_3_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CFLinkError(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_CFLinkPopup.UI_BP_CFLinkPopup_C:CFLinkError", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CFLinkPopup(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_CFLinkPopup.UI_BP_CFLinkPopup_C:ExecuteUbergraph_UI_BP_CFLinkPopup", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
