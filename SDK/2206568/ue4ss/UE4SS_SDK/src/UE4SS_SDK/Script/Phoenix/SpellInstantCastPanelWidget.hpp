#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class ABiped_Character;
    class AWandTool;
    class UImage;
    class USpellBarSlotWidget;
    class UTextBlock;

    // Super Size: 0x268
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    class RC_UE4SS_SDK_API USpellInstantCastPanelWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        AWandTool* Wand{}; // 0x268
        ABiped_Character* BipedCharacter{}; // 0x270
        TArray<USpellBarSlotWidget*> SpellBarDataArray{}; // 0x278
        bool NextLoadout{}; // 0x288
        uint8 padding_1[0x3]{}; // 0x289
        int32 SpellGroupIndex{}; // 0x28C
        TArray<FSlateBrush> SpellGroupIcons{}; // 0x290
        USpellBarSlotWidget* Spell_0{}; // 0x2A0
        USpellBarSlotWidget* Spell_1{}; // 0x2A8
        UTextBlock* SpellNameText_0{}; // 0x2B0
        UTextBlock* SpellNameText_1{}; // 0x2B8
        UImage* SpellGroupIcon{}; // 0x2C0

        // Functions.
        void UpdateSpellGroup(bool OutAnimDone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellInstantCastPanelWidget:UpdateSpellGroup", 1)
            UE_COPY_PROPERTY_CUSTOM(OutAnimDone, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateSlotState(bool IsActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellInstantCastPanelWidget:UpdateSlotState", 1)
            UE_COPY_PROPERTY_CUSTOM(IsActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateAvailableSpellList(bool Next)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellInstantCastPanelWidget:UpdateAvailableSpellList", 1)
            UE_COPY_PROPERTY_CUSTOM(Next, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowSpellPanel(bool Show)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellInstantCastPanelWidget:ShowSpellPanel", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpellName(FText NewName, int32 SpellIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellInstantCastPanelWidget:SetSpellName", 28)
            UE_COPY_PROPERTY_CUSTOM(NewName, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpellIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnUpdateSpellGroup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellInstantCastPanelWidget:OnUpdateSpellGroup", 0)
            UE_CALL_FUNCTION()
        }
        void OnUpdateAvailableSpellList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellInstantCastPanelWidget:OnUpdateAvailableSpellList", 0)
            UE_CALL_FUNCTION()
        }
        void OnSynchronizeProperties()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellInstantCastPanelWidget:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
        void OnDeactivateWand()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellInstantCastPanelWidget:OnDeactivateWand", 0)
            UE_CALL_FUNCTION()
        }
        void OnActivateWand()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellInstantCastPanelWidget:OnActivateWand", 0)
            UE_CALL_FUNCTION()
        }
        void InitSpells()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellInstantCastPanelWidget:InitSpells", 0)
            UE_CALL_FUNCTION()
        }
        void GetSpellData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellInstantCastPanelWidget:GetSpellData", 0)
            UE_CALL_FUNCTION()
        }
    };


}
