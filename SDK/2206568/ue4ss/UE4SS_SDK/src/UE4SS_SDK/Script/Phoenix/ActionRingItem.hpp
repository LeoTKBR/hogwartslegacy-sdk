#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpellCategory.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIQActionBarType.hpp>
#include <UE4SS_SDK/Script/Phoenix/UIActionModes.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;
    class UTexture2D;

    // Super Size: 0x268
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UActionRingItem : public WSDK::UUserWidget
    {
    public:
        // Properties.
        uint8 padding_1[0x38]{}; // 0x268

        // Functions.
        void ToggleSelectionHighlight(bool Show)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:ToggleSelectionHighlight", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSubWidgetVisibility(EUIQActionBarType ItemType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:SetSubWidgetVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(ItemType, EUIQActionBarType, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpellTool()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:SetSpellTool", 0)
            UE_CALL_FUNCTION()
        }
        void SetItemInventoryData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:SetItemInventoryData", 0)
            UE_CALL_FUNCTION()
        }
        void SetItemData(TEnumAsByte<UIActionModes> ActionMode, int32 iGroupIndex, int32 iMacroIndex, int32 iItemIndex, bool ShowNone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:SetItemData", 17)
            UE_COPY_PROPERTY_CUSTOM(ActionMode, TEnumAsByte<UIActionModes>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(iGroupIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(iMacroIndex, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(iItemIndex, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(ShowNone, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnUpdateMeter(float pct, bool IsASpell)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:OnUpdateMeter", 5)
            UE_COPY_PROPERTY_CUSTOM(pct, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsASpell, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnToggleEmptyItem(bool IsEmpty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:OnToggleEmptyItem", 1)
            UE_COPY_PROPERTY_CUSTOM(IsEmpty, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSpellWhitelistDeactivated(UObject* InCaller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:OnSpellWhitelistDeactivated", 8)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSpellWhitelistActivated(UObject* InCaller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:OnSpellWhitelistActivated", 8)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSpellCooldownChanged(FName SpellName, float CooldownPct)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:OnSpellCooldownChanged", 12)
            UE_COPY_PROPERTY_CUSTOM(SpellName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CooldownPct, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnSpellCleared(UObject* InCaller, FName& SpellName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:OnSpellCleared", 16)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpellName, FName, 0x8)
        }
        void OnSpellCastFailed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:OnSpellCastFailed", 0)
            UE_CALL_FUNCTION()
        }
        void OnSpellBlacklisted(UObject* InCaller, FName& SpellName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:OnSpellBlacklisted", 16)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpellName, FName, 0x8)
        }
        void OnSetItemInventoryData(bool IsConsumable, int32 ItemCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:OnSetItemInventoryData", 8)
            UE_COPY_PROPERTY_CUSTOM(IsConsumable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemCount, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOverlayTextureLoaded(UTexture2D* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:OnOverlayTextureLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnItemIconTextureLoaded(UTexture2D* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:OnItemIconTextureLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIconTextureLoaded(UTexture2D* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:OnIconTextureLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIconGlowTextureLoaded(UTexture2D* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:OnIconGlowTextureLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHideItemCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:OnHideItemCount", 0)
            UE_CALL_FUNCTION()
        }
        void OnCreateBipedPlayer(UObject* InCaller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:OnCreateBipedPlayer", 8)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MarkSpellAsBlacklisted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:MarkSpellAsBlacklisted", 0)
            UE_CALL_FUNCTION()
        }
        void LoadOverlayCallback(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:LoadOverlayCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void LoadItemIconCallback(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:LoadItemIconCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void LoadIconGlowCallback(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:LoadIconGlowCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void LoadIconCallback(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:LoadIconCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleSpellCastFailed(UObject* InCaller, FString& SpellStr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:HandleSpellCastFailed", 24)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpellStr, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        ESpellCategory GetSpellCategory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:GetSpellCategory", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ESpellCategory, 0x0)
        }
        void ClearSpellAsBlacklisted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionRingItem:ClearSpellAsBlacklisted", 0)
            UE_CALL_FUNCTION()
        }
    };


}
