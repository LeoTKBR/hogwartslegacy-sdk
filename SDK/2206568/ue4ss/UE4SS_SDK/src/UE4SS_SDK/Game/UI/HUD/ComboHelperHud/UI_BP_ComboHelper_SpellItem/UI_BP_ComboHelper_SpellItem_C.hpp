#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpellCategory.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UPhoenixImage;
    class UScaleBox;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ComboHelper_SpellItem_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* Ready{}; // 0x270
        UWidgetAnimation* Fail{}; // 0x278
        UWidgetAnimation* Success{}; // 0x280
        UPhoenixImage* colorPulse{}; // 0x288
        UCanvasPanel* contentHolder{}; // 0x290
        UPhoenixImage* itemBack{}; // 0x298
        UScaleBox* Outline{}; // 0x2A0
        UImage* SpellIcon{}; // 0x2A8
        UPhoenixImage* stateBack{}; // 0x2B0
        UPhoenixImage* stateFlame{}; // 0x2B8
        UCanvasPanel* stateIcon{}; // 0x2C0
        UPhoenixImage* successMark{}; // 0x2C8
        FMulticastScriptDelegate OnSuccessAnimationComplete{}; // 0x2D0
        FMulticastScriptDelegate OnFailureAnimationComplete{}; // 0x2E0
        FString SpellName{}; // 0x2F0

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_ComboHelper_SpellItem_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelper_SpellItem.UI_BP_ComboHelper_SpellItem_C:SequenceEvent__ENTRYPOINTUI_BP_ComboHelper_SpellItem_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_ComboHelper_SpellItem_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelper_SpellItem.UI_BP_ComboHelper_SpellItem_C:SequenceEvent__ENTRYPOINTUI_BP_ComboHelper_SpellItem_0", 0)
            UE_CALL_FUNCTION()
        }
        void ShowStatusSuccess(bool ShowStatus)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelper_SpellItem.UI_BP_ComboHelper_SpellItem_C:ShowStatusSuccess", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowStatus, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpellCategoryColor(ESpellCategory SpellCategory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelper_SpellItem.UI_BP_ComboHelper_SpellItem_C:Set Spell Category Color", 1)
            UE_COPY_PROPERTY_CUSTOM(SpellCategory, ESpellCategory, 0x0)
            UE_CALL_FUNCTION()
        }
        void SuccessAnimationFinished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelper_SpellItem.UI_BP_ComboHelper_SpellItem_C:SuccessAnimationFinished", 0)
            UE_CALL_FUNCTION()
        }
        void FailureAnimationFinished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelper_SpellItem.UI_BP_ComboHelper_SpellItem_C:FailureAnimationFinished", 0)
            UE_CALL_FUNCTION()
        }
        void SetSpellName(FString& SpellName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelper_SpellItem.UI_BP_ComboHelper_SpellItem_C:SetSpellName", 16)
            UE_COPY_PROPERTY_CUSTOM(SpellName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlaySuccess()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelper_SpellItem.UI_BP_ComboHelper_SpellItem_C:PlaySuccess", 0)
            UE_CALL_FUNCTION()
        }
        void PlayFail()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelper_SpellItem.UI_BP_ComboHelper_SpellItem_C:PlayFail", 0)
            UE_CALL_FUNCTION()
        }
        void ResetState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelper_SpellItem.UI_BP_ComboHelper_SpellItem_C:ResetState", 0)
            UE_CALL_FUNCTION()
        }
        void PlayReady()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelper_SpellItem.UI_BP_ComboHelper_SpellItem_C:PlayReady", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ComboHelper_SpellItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelper_SpellItem.UI_BP_ComboHelper_SpellItem_C:ExecuteUbergraph_UI_BP_ComboHelper_SpellItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFailureAnimationComplete__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelper_SpellItem.UI_BP_ComboHelper_SpellItem_C:OnFailureAnimationComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnSuccessAnimationComplete__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ComboHelperHud/UI_BP_ComboHelper_SpellItem.UI_BP_ComboHelper_SpellItem_C:OnSuccessAnimationComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
