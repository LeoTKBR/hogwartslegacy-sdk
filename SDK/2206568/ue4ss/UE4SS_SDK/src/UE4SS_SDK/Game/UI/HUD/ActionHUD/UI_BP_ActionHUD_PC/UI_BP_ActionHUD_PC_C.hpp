#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/ActionDiamondRing.hpp>
#include <UE4SS_SDK/Script/Phoenix/LockManagerLock.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>

namespace WSDK
{
    class UBorder;
    class UHorizontalBox;
    class UImage;
    class UObject;
    class UPhoenixRichTextBlock;
    class UUI_BP_ActionHUD_PC_MiniHUD_C;
    class UUI_BP_ActionRingItem_C;
    class UWidgetAnimation;

    // Super Size: 0x320
    // Size: 0x3D0 (unaligned: 0x3C9, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ActionHUD_PC_C : public WSDK::UActionDiamondRing
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x320
        UWidgetAnimation* hideFocusFX{}; // 0x328
        UWidgetAnimation* showFocusFX{}; // 0x330
        UWidgetAnimation* SwapGroupDown{}; // 0x338
        UWidgetAnimation* SwapGroupUp{}; // 0x340
        UBorder* actionHUD{}; // 0x348
        UUI_BP_ActionRingItem_C* actionItem_1{}; // 0x350
        UUI_BP_ActionRingItem_C* actionItem_2{}; // 0x358
        UUI_BP_ActionRingItem_C* actionItem_3{}; // 0x360
        UUI_BP_ActionRingItem_C* actionItem_4{}; // 0x368
        UPhoenixRichTextBlock* buttonGraphic_1{}; // 0x370
        UPhoenixRichTextBlock* buttonGraphic_2{}; // 0x378
        UPhoenixRichTextBlock* buttonGraphic_3{}; // 0x380
        UPhoenixRichTextBlock* buttonGraphic_4{}; // 0x388
        UUI_BP_ActionHUD_PC_MiniHUD_C* groupNotification{}; // 0x390
        UPhoenixRichTextBlock* PhoenixRichTextBlock{}; // 0x398
        UPhoenixRichTextBlock* PhoenixRichTextBlock_68{}; // 0x3A0
        UHorizontalBox* revelioCallout{}; // 0x3A8
        UHorizontalBox* SpellSelectHorizontalBox{}; // 0x3B0
        UImage* ActiveMiniBack{}; // 0x3B8
        UImage* ActiveMiniFill{}; // 0x3C0
        bool isFocusFXShowing{}; // 0x3C8

        // Functions.
        void SetGroupNotificationVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:SetGroupNotificationVisibility", 0)
            UE_CALL_FUNCTION()
        }
        void SetSpellSelectionVisibility(bool IgnoreLocks)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:SetSpellSelectionVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(IgnoreLocks, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetActionBarVisibility(bool IgnoreLocks)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:SetActionBarVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(IgnoreLocks, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideDiamondFX()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:HideDiamondFX", 0)
            UE_CALL_FUNCTION()
        }
        void ShowDiamondFX()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:ShowDiamondFX", 0)
            UE_CALL_FUNCTION()
        }
        void SetButtonVisibility(UPhoenixRichTextBlock* Button, bool Show)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:SetButtonVisibility", 9)
            UE_COPY_PROPERTY_CUSTOM(Button, UPhoenixRichTextBlock*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetRevelioVisibility(bool IgnoreLocks)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:SetRevelioVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(IgnoreLocks, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateMiniDiamond(int32 GroupIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:UpdateMiniDiamond", 4)
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void NewDiamondSelected()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:NewDiamondSelected", 0)
            UE_CALL_FUNCTION()
        }
        void PassiveSpellLockChanged(UObject* Caller, FLockManagerLock& Lock)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:PassiveSpellLockChanged", 20)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Lock, FLockManagerLock, 0x8)
        }
        void ShowMiniDiamond()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:ShowMiniDiamond", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ActionHUD_PC_actionItem_1_K2Node_ComponentBoundEvent_0_Blacklisted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:BndEvt__UI_BP_ActionHUD_PC_actionItem_1_K2Node_ComponentBoundEvent_0_Blacklisted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ActionHUD_PC_actionItem_1_K2Node_ComponentBoundEvent_1_UnBlacklisted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:BndEvt__UI_BP_ActionHUD_PC_actionItem_1_K2Node_ComponentBoundEvent_1_UnBlacklisted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ActionHUD_PC_actionItem_2_K2Node_ComponentBoundEvent_2_Blacklisted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:BndEvt__UI_BP_ActionHUD_PC_actionItem_2_K2Node_ComponentBoundEvent_2_Blacklisted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ActionHUD_PC_actionItem_2_K2Node_ComponentBoundEvent_3_UnBlacklisted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:BndEvt__UI_BP_ActionHUD_PC_actionItem_2_K2Node_ComponentBoundEvent_3_UnBlacklisted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ActionHUD_PC_actionItem_3_K2Node_ComponentBoundEvent_4_Blacklisted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:BndEvt__UI_BP_ActionHUD_PC_actionItem_3_K2Node_ComponentBoundEvent_4_Blacklisted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ActionHUD_PC_actionItem_3_K2Node_ComponentBoundEvent_5_UnBlacklisted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:BndEvt__UI_BP_ActionHUD_PC_actionItem_3_K2Node_ComponentBoundEvent_5_UnBlacklisted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ActionHUD_PC_actionItem_4_K2Node_ComponentBoundEvent_6_Blacklisted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:BndEvt__UI_BP_ActionHUD_PC_actionItem_4_K2Node_ComponentBoundEvent_6_Blacklisted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ActionHUD_PC_actionItem_4_K2Node_ComponentBoundEvent_7_UnBlacklisted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:BndEvt__UI_BP_ActionHUD_PC_actionItem_4_K2Node_ComponentBoundEvent_7_UnBlacklisted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnShowButtonsChanged(bool Show)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:OnShowButtonsChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnShowHUDElement(bool IgnoreLocks)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:OnShowHUDElement", 1)
            UE_COPY_PROPERTY_CUSTOM(IgnoreLocks, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHideHUDElement(ESlateVisibility HiddenState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:OnHideHUDElement", 1)
            UE_COPY_PROPERTY_CUSTOM(HiddenState, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnableAllSpellsChanged(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:EnableAllSpellsChanged", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void MenuSpellSelectionLockChanged(UObject* Caller, FLockManagerLock& Lock)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:MenuSpellSelectionLockChanged", 20)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Lock, FLockManagerLock, 0x8)
        }
        void HideMiniDiamond()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:HideMiniDiamond", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ActionHUD_PC(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC.UI_BP_ActionHUD_PC_C:ExecuteUbergraph_UI_BP_ActionHUD_PC", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
