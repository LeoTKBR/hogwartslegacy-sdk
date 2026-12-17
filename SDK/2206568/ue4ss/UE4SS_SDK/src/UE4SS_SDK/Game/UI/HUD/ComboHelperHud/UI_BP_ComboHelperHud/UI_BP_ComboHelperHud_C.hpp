#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/ComboHelperHud.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UPopupScreen;
    class UUI_BP_ComboHelper_SpellItem_C;
    class UWidgetAnimation;

    // Super Size: 0x308
    // Size: 0x3C0 (unaligned: 0x3BC, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ComboHelperHud_C : public WSDK::UComboHelperHud
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x308
        UWidgetAnimation* ScrollToPreviousSpell{}; // 0x310
        UWidgetAnimation* ScrollToNextSpell{}; // 0x318
        UWidgetAnimation* SuccessAnim{}; // 0x320
        UWidgetAnimation* Intro{}; // 0x328
        UUI_BP_ComboHelper_SpellItem_C* ActiveSpell{}; // 0x330
        UUI_BP_ComboHelper_SpellItem_C* spell_L1{}; // 0x338
        UUI_BP_ComboHelper_SpellItem_C* spell_L2{}; // 0x340
        UUI_BP_ComboHelper_SpellItem_C* spell_L3{}; // 0x348
        UUI_BP_ComboHelper_SpellItem_C* spell_L4{}; // 0x350
        UUI_BP_ComboHelper_SpellItem_C* spell_L5{}; // 0x358
        UUI_BP_ComboHelper_SpellItem_C* spell_R1{}; // 0x360
        UUI_BP_ComboHelper_SpellItem_C* spell_R2{}; // 0x368
        UUI_BP_ComboHelper_SpellItem_C* spell_R3{}; // 0x370
        UUI_BP_ComboHelper_SpellItem_C* spell_R4{}; // 0x378
        UUI_BP_ComboHelper_SpellItem_C* spell_R5{}; // 0x380
        TArray<UUI_BP_ComboHelper_SpellItem_C*> SpellItems{}; // 0x388
        TArray<FString> SpellNames{}; // 0x398
        int32 NumSpells{}; // 0x3A8
        int32 currentSpellIndex{}; // 0x3AC
        float RewindPlaybackSpeed{}; // 0x3B0
        bool ComboCompleted{}; // 0x3B4
        uint8 padding_1[0x3]{}; // 0x3B5
        int32 NumAttempts{}; // 0x3B8

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_ComboHelperHud_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:SequenceEvent__ENTRYPOINTUI_BP_ComboHelperHud_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_ComboHelperHud_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:SequenceEvent__ENTRYPOINTUI_BP_ComboHelperHud_0", 0)
            UE_CALL_FUNCTION()
        }
        void RewindSpellCombo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:RewindSpellCombo", 0)
            UE_CALL_FUNCTION()
        }
        void ResetSpellstoStandardPosition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:ResetSpells to Standard Position", 0)
            UE_CALL_FUNCTION()
        }
        void SetSpellFromArray(int32 SpellIndex, UUI_BP_ComboHelper_SpellItem_C* Spell)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:Set Spell From Array", 16)
            UE_COPY_PROPERTY_CUSTOM(SpellIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Spell, UUI_BP_ComboHelper_SpellItem_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateSpellSuccess()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:UpdateSpellSuccess", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateSpellCarousel(int32 CurrentIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:UpdateSpellCarousel", 4)
            UE_COPY_PROPERTY_CUSTOM(CurrentIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ScrollAnimationComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:ScrollAnimationComplete", 0)
            UE_CALL_FUNCTION()
        }
        void PreviousScrollAnimationComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:PreviousScrollAnimationComplete", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void OnShowComboHelperChanged(bool bShow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:OnShowComboHelperChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnRequiredSpellsChanged(TArray<FString>& SpellNames, int32 NumSpells)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:OnRequiredSpellsChanged", 20)
            UE_COPY_PROPERTY_CUSTOM(NumSpells, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpellNames, TArray<FString>, 0x0)
        }
        void OnSpellSucceeded(int32 NumSucceeded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:OnSpellSucceeded", 4)
            UE_COPY_PROPERTY_CUSTOM(NumSucceeded, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSpellFailed(int32 NumSucceeded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:OnSpellFailed", 4)
            UE_COPY_PROPERTY_CUSTOM(NumSucceeded, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnComboCompleted()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:OnComboCompleted", 0)
            UE_CALL_FUNCTION()
        }
        void OnComboReset()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:OnComboReset", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ComboHelperHud_activeSpell_K2Node_ComponentBoundEvent_0_OnSuccessAnimationComplete__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:BndEvt__UI_BP_ComboHelperHud_activeSpell_K2Node_ComponentBoundEvent_0_OnSuccessAnimationComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ComboHelperHud_activeSpell_K2Node_ComponentBoundEvent_2_OnFailureAnimationComplete__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:BndEvt__UI_BP_ComboHelperHud_activeSpell_K2Node_ComponentBoundEvent_2_OnFailureAnimationComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnAutoWinRequested(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:OnAutoWinRequested", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ComboHelperHud(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelperHud.UI_BP_ComboHelperHud_C:ExecuteUbergraph_UI_BP_ComboHelperHud", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
