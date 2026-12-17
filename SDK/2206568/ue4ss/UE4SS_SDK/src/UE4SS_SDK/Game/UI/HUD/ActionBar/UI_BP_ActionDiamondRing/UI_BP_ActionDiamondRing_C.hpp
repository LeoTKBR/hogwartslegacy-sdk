#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/ActionDiamondRing.hpp>
#include <UE4SS_SDK/Script/Phoenix/LockManagerLock.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBorder;
    class UCanvasPanel;
    class UHorizontalBox;
    class UImage;
    class UObject;
    class UPhoenixRichTextBlock;
    class UUI_BP_ActionRingItem_C;
    class UUI_BP_MiniSelectionDiamond_C;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x320
    // Size: 0x488 (unaligned: 0x481, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ActionDiamondRing_C : public WSDK::UActionDiamondRing
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x320
        UWidgetAnimation* hideFocusFX{}; // 0x328
        UWidgetAnimation* showFocusFX{}; // 0x330
        UWidgetAnimation* MiniDiamondLeft{}; // 0x338
        UWidgetAnimation* MiniDiamondBottom{}; // 0x340
        UWidgetAnimation* MiniDiamondRight{}; // 0x348
        UWidgetAnimation* MiniDiamondTop{}; // 0x350
        UWidgetAnimation* SwapGroup{}; // 0x358
        UWidgetAnimation* ShowSpellCallouts{}; // 0x360
        UUI_BP_ActionRingItem_C* actionItem_Bottom{}; // 0x368
        UUI_BP_ActionRingItem_C* actionItem_Left{}; // 0x370
        UUI_BP_ActionRingItem_C* actionItem_Right{}; // 0x378
        UUI_BP_ActionRingItem_C* actionItem_Top{}; // 0x380
        UBorder* ActionRing{}; // 0x388
        UCanvasPanel* BottomButton{}; // 0x390
        UPhoenixRichTextBlock* bottomButtonGraphic{}; // 0x398
        UPhoenixRichTextBlock* CalloutButton{}; // 0x3A0
        UPhoenixRichTextBlock* dpadCallout{}; // 0x3A8
        UPhoenixRichTextBlock* dpadCallout_Both{}; // 0x3B0
        UCanvasPanel* LeftButton{}; // 0x3B8
        UPhoenixRichTextBlock* leftButtonGraphic{}; // 0x3C0
        UHorizontalBox* leftHanded{}; // 0x3C8
        UPhoenixRichTextBlock* leftHandedRevelio{}; // 0x3D0
        UPhoenixRichTextBlock* leftHandedSpellSelection{}; // 0x3D8
        UUI_BP_MiniSelectionDiamond_C* mini1{}; // 0x3E0
        UUI_BP_MiniSelectionDiamond_C* mini2{}; // 0x3E8
        UUI_BP_MiniSelectionDiamond_C* mini3{}; // 0x3F0
        UUI_BP_MiniSelectionDiamond_C* mini4{}; // 0x3F8
        UBorder* miniDiamond{}; // 0x400
        UCanvasPanel* MiniDiamondElements{}; // 0x408
        UBorder* miniDpad{}; // 0x410
        UHorizontalBox* miniFaceButtons{}; // 0x418
        UImage* RevelioIcon{}; // 0x420
        UCanvasPanel* RightButton{}; // 0x428
        UPhoenixRichTextBlock* rightButtonGraphic{}; // 0x430
        UHorizontalBox* rightHanded{}; // 0x438
        UImage* spellSelectIcon{}; // 0x440
        UCanvasPanel* TopButton{}; // 0x448
        UPhoenixRichTextBlock* topButtonGraphic{}; // 0x450
        UImage* ActiveMiniBack{}; // 0x458
        UImage* ActiveMiniFill{}; // 0x460
        bool isFocusFXShowing{}; // 0x468
        uint8 padding_1[0x7]{}; // 0x469
        TArray<UUI_BP_MiniSelectionDiamond_C*> MiniDiamondArray{}; // 0x470
        bool isRevelioAvailable{}; // 0x480

        // Functions.
        void AdjustButtonGraphicsForSwitch()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:AdjustButtonGraphicsForSwitch", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleRevelioSpellSelectionPrompts(bool InSouthpaw)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:ToggleRevelioSpellSelectionPrompts", 1)
            UE_COPY_PROPERTY_CUSTOM(InSouthpaw, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMiniDiamondElementsVisibility(int32 GroupIndex, bool ForceRefreshAll)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:SetMiniDiamondElementsVisibility", 5)
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ForceRefreshAll, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetActionRingVisibility(bool IgnoreLocks)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:SetActionRingVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(IgnoreLocks, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpellSelectionVisibility(bool IgnoreLocks)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:SetSpellSelectionVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(IgnoreLocks, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleMiniDiamondPrompts(bool InSouthpaw)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:ToggleMiniDiamondPrompts", 1)
            UE_COPY_PROPERTY_CUSTOM(InSouthpaw, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideDiamondFX()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:HideDiamondFX", 0)
            UE_CALL_FUNCTION()
        }
        void ShowDiamondFX()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:ShowDiamondFX", 0)
            UE_CALL_FUNCTION()
        }
        void SetButtonVisibility(UWidget* Button, bool Show)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:SetButtonVisibility", 9)
            UE_COPY_PROPERTY_CUSTOM(Button, UWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetRevelioVisibility(bool IgnoreLocks)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:SetRevelioVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(IgnoreLocks, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateBackAndFill()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:UpdateBackAndFill", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateMiniDiamond(int32 GroupIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:UpdateMiniDiamond", 4)
            UE_COPY_PROPERTY_CUSTOM(GroupIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ShowButtonCallouts(bool Show)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:ShowButtonCallouts", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void NewDiamondSelected()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:NewDiamondSelected", 0)
            UE_CALL_FUNCTION()
        }
        void PassiveSpellLockChanged(UObject* Caller, FLockManagerLock& Lock)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:PassiveSpellLockChanged", 20)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Lock, FLockManagerLock, 0x8)
        }
        void ShowMiniDiamond()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:ShowMiniDiamond", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ActionDiamondRing_actionItem_Top_K2Node_ComponentBoundEvent_0_Blacklisted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:BndEvt__UI_BP_ActionDiamondRing_actionItem_Top_K2Node_ComponentBoundEvent_0_Blacklisted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ActionDiamondRing_actionItem_Top_K2Node_ComponentBoundEvent_1_UnBlacklisted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:BndEvt__UI_BP_ActionDiamondRing_actionItem_Top_K2Node_ComponentBoundEvent_1_UnBlacklisted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ActionDiamondRing_actionItem_Right_K2Node_ComponentBoundEvent_2_Blacklisted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:BndEvt__UI_BP_ActionDiamondRing_actionItem_Right_K2Node_ComponentBoundEvent_2_Blacklisted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ActionDiamondRing_actionItem_Right_K2Node_ComponentBoundEvent_3_UnBlacklisted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:BndEvt__UI_BP_ActionDiamondRing_actionItem_Right_K2Node_ComponentBoundEvent_3_UnBlacklisted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ActionDiamondRing_actionItem_Bottom_K2Node_ComponentBoundEvent_4_Blacklisted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:BndEvt__UI_BP_ActionDiamondRing_actionItem_Bottom_K2Node_ComponentBoundEvent_4_Blacklisted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ActionDiamondRing_actionItem_Bottom_K2Node_ComponentBoundEvent_5_UnBlacklisted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:BndEvt__UI_BP_ActionDiamondRing_actionItem_Bottom_K2Node_ComponentBoundEvent_5_UnBlacklisted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ActionDiamondRing_actionItem_Left_K2Node_ComponentBoundEvent_6_Blacklisted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:BndEvt__UI_BP_ActionDiamondRing_actionItem_Left_K2Node_ComponentBoundEvent_6_Blacklisted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ActionDiamondRing_actionItem_Left_K2Node_ComponentBoundEvent_7_UnBlacklisted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:BndEvt__UI_BP_ActionDiamondRing_actionItem_Left_K2Node_ComponentBoundEvent_7_UnBlacklisted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnShowButtonsChanged(bool Show)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:OnShowButtonsChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Settings_SouthpawToggled(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:Settings_SouthpawToggled", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnHideHUDElement(ESlateVisibility HiddenState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:OnHideHUDElement", 1)
            UE_COPY_PROPERTY_CUSTOM(HiddenState, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnShowHUDElement(bool IgnoreLocks)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:OnShowHUDElement", 1)
            UE_COPY_PROPERTY_CUSTOM(IgnoreLocks, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnableAllSpellsChanged(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:EnableAllSpellsChanged", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void MenuSpellSelectionLockChanged(UObject* Caller, FLockManagerLock& Lock)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:MenuSpellSelectionLockChanged", 20)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Lock, FLockManagerLock, 0x8)
        }
        void LockedDiamondSelected(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:LockedDiamondSelected", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void BeginChannelingWingardiumLeviosa(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:BeginChannelingWingardiumLeviosa", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndChannelingWidgardiumLeviosa(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:EndChannelingWidgardiumLeviosa", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RefreshButtonCallouts(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:RefreshButtonCallouts", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideMiniDiamond()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:HideMiniDiamond", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ActionDiamondRing(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionDiamondRing.UI_BP_ActionDiamondRing_C:ExecuteUbergraph_UI_BP_ActionDiamondRing", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
