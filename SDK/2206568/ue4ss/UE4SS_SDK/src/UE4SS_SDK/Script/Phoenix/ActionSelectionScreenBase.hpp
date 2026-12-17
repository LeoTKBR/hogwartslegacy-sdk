#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIQActionBarType.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCommonActionsBase;
    class UObject;

    // Super Size: 0x370
    // Size: 0x458 (unaligned: 0x458, alignment: 0x8)
    class RC_UE4SS_SDK_API UActionSelectionScreenBase : public WSDK::UScreen
    {
    public:
        // Properties.
        UCommonActionsBase* CommonActionsCode{}; // 0x370
        FString CurrentHighlightedItem{}; // 0x378
        FString CurrentHighlightedItemVariation{}; // 0x388
        FName CurrentHighlightedItemHolder{}; // 0x398
        EUIQActionBarType CurrentHighlightedItemType{}; // 0x3A0
        bool IsSpellVideoShowing{}; // 0x3A1
        uint8 padding_1[0x2]{}; // 0x3A2
        FName TutorialName{}; // 0x3A4
        FName SlotTutorialStepName{}; // 0x3AC
        bool CurrentHighlightedItemIsUnlocked{}; // 0x3B4
        bool CurrentHighlightedItemIsBlacklisted{}; // 0x3B5
        bool InSlottingMode{}; // 0x3B6
        uint8 padding_2[0x1]{}; // 0x3B7
        FString TutorializedSpell{}; // 0x3B8
        bool RequestedSpellSlotted{}; // 0x3C8
        bool NeedsAutosave{}; // 0x3C9
        bool LeviosoTutorialActive{}; // 0x3CA
        bool AccioTutorialActive{}; // 0x3CB
        bool VanishmentTutorialActive{}; // 0x3CC
        bool ConjurationTutorialActive{}; // 0x3CD
        bool CreatureBrushTutorialActive{}; // 0x3CE
        bool CreatureFeedTutorialActive{}; // 0x3CF
        bool AlterationTutorialActive{}; // 0x3D0
        bool EquippingIncendioTutorialActive{}; // 0x3D1
        bool LoadingSpellMovie{}; // 0x3D2
        bool HasIncendioBeenSlotted{}; // 0x3D3
        uint8 padding_3[0x84]{}; // 0x3D4

        // Functions.
        void UpdateMacroCode(FString& ItemName, FString& Variation, FName HolderID, EUIQActionBarType ItemType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:UpdateMacroCode", 41)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x20)
            UE_COPY_PROPERTY_CUSTOM(ItemType, EUIQActionBarType, 0x28)
            UE_CALL_FUNCTION()
        }
        void ToggleListenForSpellSlottingEvents(bool ShouldListen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:ToggleListenForSpellSlottingEvents", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldListen, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleListenForSpellGroupEvents(bool ShouldListen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:ToggleListenForSpellGroupEvents", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldListen, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSlottedSpells()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:SetSlottedSpells", 0)
            UE_CALL_FUNCTION()
        }
        void SetItemDataCode(int32 GroupId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:SetItemDataCode", 4)
            UE_COPY_PROPERTY_CUSTOM(GroupId, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSpellSelectedBP(UObject* SpellObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnSpellSelectedBP", 8)
            UE_COPY_PROPERTY_CUSTOM(SpellObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSpellHoveredBP(UObject* SpellObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnSpellHoveredBP", 8)
            UE_COPY_PROPERTY_CUSTOM(SpellObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnShowButtonsChanged(bool Show)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnShowButtonsChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSetSlottedSpells(TArray<FString>& SlottedSpells)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnSetSlottedSpells", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SlottedSpells, TArray<FString>, 0x0)
        }
        void OnRequestedSpellSlotted(FString& SpellName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnRequestedSpellSlotted", 16)
            UE_COPY_PROPERTY_CUSTOM(SpellName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHideSpellPreviewer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnHideSpellPreviewer", 0)
            UE_CALL_FUNCTION()
        }
        void OnHideCursor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnHideCursor", 0)
            UE_CALL_FUNCTION()
        }
        void OnHandleRightTriggerRelease()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnHandleRightTriggerRelease", 0)
            UE_CALL_FUNCTION()
        }
        void OnHandleRightTriggerPress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnHandleRightTriggerPress", 0)
            UE_CALL_FUNCTION()
        }
        void OnHandleDirectionalButtonInput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnHandleDirectionalButtonInput", 0)
            UE_CALL_FUNCTION()
        }
        void OnExitRequested()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnExitRequested", 0)
            UE_CALL_FUNCTION()
        }
        void OnChangeDiamondTop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnChangeDiamondTop", 0)
            UE_CALL_FUNCTION()
        }
        void OnChangeDiamondRight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnChangeDiamondRight", 0)
            UE_CALL_FUNCTION()
        }
        void OnChangeDiamondLeft()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnChangeDiamondLeft", 0)
            UE_CALL_FUNCTION()
        }
        void OnChangeDiamondBottom()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnChangeDiamondBottom", 0)
            UE_CALL_FUNCTION()
        }
        void OnCastTopSpell()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnCastTopSpell", 0)
            UE_CALL_FUNCTION()
        }
        void OnCastRightSpell()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnCastRightSpell", 0)
            UE_CALL_FUNCTION()
        }
        void OnCastLeftSpell()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnCastLeftSpell", 0)
            UE_CALL_FUNCTION()
        }
        void OnCastBottomSpell()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:OnCastBottomSpell", 0)
            UE_CALL_FUNCTION()
        }
        void HideCursorIfInTutorial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:HideCursorIfInTutorial", 0)
            UE_CALL_FUNCTION()
        }
        bool HandleViewSpellButtonPress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:HandleViewSpellButtonPress", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleRightTriggerRelease()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:HandleRightTriggerRelease", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleRightTriggerPress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:HandleRightTriggerPress", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleKeyUp(EUMGInputAction InputAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:HandleKeyUp", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool HandleKeyDown(EUMGInputAction InputAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:HandleKeyDown", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool HandleCloseScreenButtonPress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:HandleCloseScreenButtonPress", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleBackButtonPress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:HandleBackButtonPress", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ExitActionSelection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:ExitActionSelection", 0)
            UE_CALL_FUNCTION()
        }
        bool CanSlotSpell()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:CanSlotSpell", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanExitScreen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:CanExitScreen", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AttachCommonAction(UCommonActionsBase* ActionsWidget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase:AttachCommonAction", 8)
            UE_COPY_PROPERTY_CUSTOM(ActionsWidget, UCommonActionsBase*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
