#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UUserWidget;

    // Super Size: 0x268
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API USpellCastingLayoutWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FText DisplayName{}; // 0x268
        bool ActiveLayout{}; // 0x280
        uint8 padding_1[0x7]{}; // 0x281
        UUserWidget* ParentWidget{}; // 0x288
        FMulticastScriptDelegate OnNewSpellSelected{}; // 0x290
        FMulticastScriptDelegate OnEnterSpellMode{}; // 0x2A0
        FMulticastScriptDelegate OnExitSpellMode{}; // 0x2B0

        // Functions.
        void SpellSelected()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellCastingLayoutWidget:SpellSelected", 0)
            UE_CALL_FUNCTION()
        }
        void OnDeactivateLayout()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellCastingLayoutWidget:OnDeactivateLayout", 0)
            UE_CALL_FUNCTION()
        }
        void OnActivateLayout()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellCastingLayoutWidget:OnActivateLayout", 0)
            UE_CALL_FUNCTION()
        }
        void InitSpells()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellCastingLayoutWidget:InitSpells", 0)
            UE_CALL_FUNCTION()
        }
        void EnterSpellMode(bool InSpellMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellCastingLayoutWidget:EnterSpellMode", 1)
            UE_COPY_PROPERTY_CUSTOM(InSpellMode, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
