#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UButton;
    class UCanvasPanel;
    class UImage;
    class UObject;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UTexture2D;
    class UUI_BP_NewIndicator_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x460 (unaligned: 0x460, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_GadgetWheelItem_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnHoverAnimation{}; // 0x330
        UWidgetAnimation* SelectedAnimation{}; // 0x338
        UImage* ActiveFlames{}; // 0x340
        UImage* ActiveGlow{}; // 0x348
        UCanvasPanel* ActiveHighlight{}; // 0x350
        UPhoenixImage* ActiveSparks{}; // 0x358
        UImage* BackgroundFill{}; // 0x360
        UButton* BoundingBox{}; // 0x368
        UCanvasPanel* buttonContent{}; // 0x370
        UCanvasPanel* Count{}; // 0x378
        UPhoenixImage* goldLeafHighlight{}; // 0x380
        UPhoenixTextBlock* ItemCountText{}; // 0x388
        UImage* ItemIcon{}; // 0x390
        UImage* LockedImage{}; // 0x398
        UUI_BP_NewIndicator_C* newIndicator{}; // 0x3A0
        UImage* Outline{}; // 0x3A8
        UPhoenixImage* selectedGlow{}; // 0x3B0
        UPhoenixImage* selectedOutline{}; // 0x3B8
        bool IsLocked{}; // 0x3C0
        uint8 padding_1[0x3]{}; // 0x3C1
        FName ItemName{}; // 0x3C4
        uint8 padding_2[0x4]{}; // 0x3CC
        FMulticastScriptDelegate OnClickEvent{}; // 0x3D0
        int32 WedgePosition{}; // 0x3E0
        uint8 padding_3[0x4]{}; // 0x3E4
        FSlateColor DefaultHighlightColor{}; // 0x3E8
        TMap<FName, FSlateColor> PotionColorMap{}; // 0x410

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheelItem.UI_BP_GadgetWheelItem_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetActiveHighlightColor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheelItem.UI_BP_GadgetWheelItem_C:SetActiveHighlightColor", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateFillMeter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheelItem.UI_BP_GadgetWheelItem_C:UpdateFillMeter", 0)
            UE_CALL_FUNCTION()
        }
        void SetNewItemIndicatorVisibility(bool IsUnlocked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheelItem.UI_BP_GadgetWheelItem_C:SetNewItemIndicatorVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(IsUnlocked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleHighlight(bool isHighlighted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheelItem.UI_BP_GadgetWheelItem_C:ToggleHighlight", 1)
            UE_COPY_PROPERTY_CUSTOM(isHighlighted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetItemData(FName ItemName, int32 Count, bool IsUnlocked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheelItem.UI_BP_GadgetWheelItem_C:SetItemData", 13)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(IsUnlocked, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheelItem.UI_BP_GadgetWheelItem_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheelItem.UI_BP_GadgetWheelItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_GadgetWheelItem_BoundingBox_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheelItem.UI_BP_GadgetWheelItem_C:BndEvt__UI_BP_GadgetWheelItem_BoundingBox_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_GadgetWheelItem_BoundingBox_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheelItem.UI_BP_GadgetWheelItem_C:BndEvt__UI_BP_GadgetWheelItem_BoundingBox_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_GadgetWheelItem_BoundingBox_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheelItem.UI_BP_GadgetWheelItem_C:BndEvt__UI_BP_GadgetWheelItem_BoundingBox_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ItemMeterIconLoaded(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheelItem.UI_BP_GadgetWheelItem_C:ItemMeterIconLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateToolMeter(float Percentage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheelItem.UI_BP_GadgetWheelItem_C:UpdateToolMeter", 4)
            UE_COPY_PROPERTY_CUSTOM(Percentage, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_GadgetWheelItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheelItem.UI_BP_GadgetWheelItem_C:ExecuteUbergraph_UI_BP_GadgetWheelItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnClickEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheelItem.UI_BP_GadgetWheelItem_C:OnClickEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
