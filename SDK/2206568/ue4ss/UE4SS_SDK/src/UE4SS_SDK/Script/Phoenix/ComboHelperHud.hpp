#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x2E8
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API UComboHelperHud : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x2E8

        // Functions.
        void SpellSuccess()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ComboHelperHud:SpellSuccess", 0)
            UE_CALL_FUNCTION()
        }
        void SpellFailure()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ComboHelperHud:SpellFailure", 0)
            UE_CALL_FUNCTION()
        }
        void ShowComboHelper(bool bShow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ComboHelperHud:ShowComboHelper", 1)
            UE_COPY_PROPERTY_CUSTOM(bShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRequiredSpells(TArray<FString>& SpellNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ComboHelperHud:SetRequiredSpells", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpellNames, TArray<FString>, 0x0)
        }
        void ResetCombo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ComboHelperHud:ResetCombo", 0)
            UE_CALL_FUNCTION()
        }
        void OnSpellSucceeded(int32 NumSucceeded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ComboHelperHud:OnSpellSucceeded", 4)
            UE_COPY_PROPERTY_CUSTOM(NumSucceeded, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSpellFailed(int32 NumSucceeded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ComboHelperHud:OnSpellFailed", 4)
            UE_COPY_PROPERTY_CUSTOM(NumSucceeded, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnShowComboHelperChanged(bool bShow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ComboHelperHud:OnShowComboHelperChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnRequiredSpellsChanged(TArray<FString>& SpellNames, int32 NumSpells)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ComboHelperHud:OnRequiredSpellsChanged", 20)
            UE_COPY_PROPERTY_CUSTOM(NumSpells, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpellNames, TArray<FString>, 0x0)
        }
        void OnComboReset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ComboHelperHud:OnComboReset", 0)
            UE_CALL_FUNCTION()
        }
        void OnComboCompleted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ComboHelperHud:OnComboCompleted", 0)
            UE_CALL_FUNCTION()
        }
    };


}
