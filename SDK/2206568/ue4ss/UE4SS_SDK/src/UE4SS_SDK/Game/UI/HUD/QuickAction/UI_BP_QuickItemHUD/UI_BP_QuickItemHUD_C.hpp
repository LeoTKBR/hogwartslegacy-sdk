#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/LockManagerLock.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UObject;
    class UOverlay;
    class UPhoenixImage;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UTexture2D;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x420 (unaligned: 0x420, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_QuickItemHUD_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* Deactivate{}; // 0x2F0
        UWidgetAnimation* Activate{}; // 0x2F8
        UWidgetAnimation* NewItemSelected{}; // 0x300
        UImage* ActiveFlames{}; // 0x308
        UImage* ActiveGlow{}; // 0x310
        UCanvasPanel* ActiveHighlight{}; // 0x318
        UPhoenixImage* ActiveSparks{}; // 0x320
        UOverlay* Count{}; // 0x328
        UPhoenixRichTextBlock* ItemButtonText{}; // 0x330
        UPhoenixTextBlock* ItemCountText{}; // 0x338
        UImage* ItemIcon{}; // 0x340
        UImage* itemMeter{}; // 0x348
        UCanvasPanel* ItemPanel{}; // 0x350
        UOverlay* UsageCount{}; // 0x358
        UPhoenixTextBlock* UsageCountText{}; // 0x360
        TArray<FName> ItemPickupLocks{}; // 0x368
        bool TimerActive{}; // 0x378
        uint8 padding_1[0x3]{}; // 0x379
        float potionDuration{}; // 0x37C
        TMap<FName, FSlateColor> PotionColorMap{}; // 0x380
        FSlateColor DefaultHighlightColor{}; // 0x3D0
        FName SelectedItemName{}; // 0x3F8
        FMulticastScriptDelegate OnFocusPotionApplied{}; // 0x400
        FMulticastScriptDelegate OnFocusPotionExpired{}; // 0x410

        // Functions.
        void FocusPotionExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:FocusPotionExpired", 0)
            UE_CALL_FUNCTION()
        }
        void SetHighlightColor(FName PotionID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:SetHighlightColor", 8)
            UE_COPY_PROPERTY_CUSTOM(PotionID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTimerActive(bool ACTIVE, bool ShowAnimation, bool ForceOperation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:SetTimerActive", 3)
            UE_COPY_PROPERTY_CUSTOM(ACTIVE, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowAnimation, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(ForceOperation, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void UpdatePlantUsageCount(FName ItemName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:UpdatePlantUsageCount", 8)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetTimer(FName PotionName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:ResetTimer", 8)
            UE_COPY_PROPERTY_CUSTOM(PotionName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActivateTimer(FName ItemName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:ActivateTimer", 8)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateFillMeter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:Update Fill Meter", 0)
            UE_CALL_FUNCTION()
        }
        void SetItemPanelVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:Set Item Panel Visibility", 0)
            UE_CALL_FUNCTION()
        }
        void SetItemCount(FName ItemName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:SetItemCount", 8)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetItem(FName ItemName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:SetItem", 8)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void AbilityAdded(UObject* Caller, FName& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:AbilityAdded", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(String, FName, 0x8)
        }
        void WheelItemSelected(UObject* Caller, FName& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:WheelItemSelected", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(String, FName, 0x8)
        }
        void WheelItemUnlocked(UObject* Caller, FLockManagerLock& Lock)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:WheelItemUnlocked", 20)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Lock, FLockManagerLock, 0x8)
        }
        void ItemIconLoaded(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:ItemIconLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void PlayerInventoryChanged(UObject* Caller, FInventoryResult& InventoryResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:PlayerInventoryChanged", 144)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InventoryResult, FInventoryResult, 0x8)
        }
        void QuickItemUsed(UObject* Caller, FName& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:QuickItemUsed", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(String, FName, 0x8)
        }
        void ShowButtonGraphicsFlagChanged(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:ShowButtonGraphicsFlagChanged", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void PlayerPlantCountChanged(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:PlayerPlantCountChanged", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PostLoadPlayerSpawn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:PostLoadPlayerSpawn", 0)
            UE_CALL_FUNCTION()
        }
        void RestartChallenge(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:RestartChallenge", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_QuickItemHUD(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:ExecuteUbergraph_UI_BP_QuickItemHUD", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFocusPotionExpired__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:OnFocusPotionExpired__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnFocusPotionApplied__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/QuickAction/UI_BP_QuickItemHUD.UI_BP_QuickItemHUD_C:OnFocusPotionApplied__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
