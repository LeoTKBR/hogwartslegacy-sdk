#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/ActionRingItem.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpellCategory.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIQActionBarType.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UBorder;
    class UButton;
    class UCanvasPanel;
    class UImage;
    class UMaterialInstanceDynamic;
    class UObject;
    class UTexture2D;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x2A0
    // Size: 0x348 (unaligned: 0x341, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ActionRingItem_C : public WSDK::UActionRingItem
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2A0
        UWidgetAnimation* FailedCast{}; // 0x2A8
        UWidgetAnimation* ShowSpellFull{}; // 0x2B0
        UBorder* emptyBorder{}; // 0x2B8
        UImage* epmtyOutline{}; // 0x2C0
        UImage* ItemIcon{}; // 0x2C8
        UImage* itemMeter{}; // 0x2D0
        UImage* Outline{}; // 0x2D8
        UImage* SelectedHighlight{}; // 0x2E0
        UCanvasPanel* TempItem{}; // 0x2E8
        UImage* TempItemBackground{}; // 0x2F0
        UImage* TempItemIcon{}; // 0x2F8
        UButton* TheButton{}; // 0x300
        UMaterialInstanceDynamic* EnergyMaterial{}; // 0x308
        bool isSpellFull{}; // 0x310
        uint8 padding_1[0x3]{}; // 0x311
        int32 directionIndex{}; // 0x314
        float renderAngle{}; // 0x318
        uint8 padding_2[0x4]{}; // 0x31C
        FMulticastScriptDelegate Blacklisted{}; // 0x320
        FMulticastScriptDelegate UnBlacklisted{}; // 0x330
        bool IsBlacklisted{}; // 0x340

        // Functions.
        void I_GetIconName(FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:I_GetIconName", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconName, FString, 0x0)
        }
        void SetSpellMeterColor(ESpellCategory SpellCategory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:SetSpellMeterColor", 1)
            UE_COPY_PROPERTY_CUSTOM(SpellCategory, ESpellCategory, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleEmptyItem(bool IsEmptySlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:ToggleEmptyItem", 1)
            UE_COPY_PROPERTY_CUSTOM(IsEmptySlot, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FillMeter(float NewPct, bool IsASpell)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:FillMeter", 5)
            UE_COPY_PROPERTY_CUSTOM(NewPct, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsASpell, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void I_SetIconSize(FVector2D size)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:I_SetIconSize", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnIconTextureLoaded(UTexture2D* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:OnIconTextureLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_AddExtraContent(UWidget* NewContent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:I_AddExtraContent", 8)
            UE_COPY_PROPERTY_CUSTOM(NewContent, UWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetIconName(FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:I_SetIconName", 16)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSubWidgetVisibility(EUIQActionBarType ItemType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:SetSubWidgetVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(ItemType, EUIQActionBarType, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUpdateMeter(float pct, bool IsASpell)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:OnUpdateMeter", 5)
            UE_COPY_PROPERTY_CUSTOM(pct, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsASpell, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnSetItemInventoryData(bool IsConsumable, int32 ItemCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:OnSetItemInventoryData", 8)
            UE_COPY_PROPERTY_CUSTOM(IsConsumable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemCount, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_ShowSpellFull_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:WidgetAnimationEvt_ShowSpellFull_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void OnToggleEmptyItem(bool IsEmpty)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:OnToggleEmptyItem", 1)
            UE_COPY_PROPERTY_CUSTOM(IsEmpty, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHideItemCount()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:OnHideItemCount", 0)
            UE_CALL_FUNCTION()
        }
        void OnOverlayTextureLoaded(UTexture2D* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:OnOverlayTextureLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnItemIconTextureLoaded(UTexture2D* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:OnItemIconTextureLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleSelectionHighlight(bool Show)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:ToggleSelectionHighlight", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetImage(FString& ImageName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:I_SetImage", 16)
            UE_COPY_PROPERTY_CUSTOM(ImageName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void MarkSpellAsBlacklisted()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:MarkSpellAsBlacklisted", 0)
            UE_CALL_FUNCTION()
        }
        void ClearSpellAsBlacklisted()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:ClearSpellAsBlacklisted", 0)
            UE_CALL_FUNCTION()
        }
        void OnSpellCastFailed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:OnSpellCastFailed", 0)
            UE_CALL_FUNCTION()
        }
        void SetColorBlindMode(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:SetColorBlindMode", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ActionRingItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:ExecuteUbergraph_UI_BP_ActionRingItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnBlacklisted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:UnBlacklisted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Blacklisted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/UI_BP_ActionRingItem.UI_BP_ActionRingItem_C:Blacklisted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
