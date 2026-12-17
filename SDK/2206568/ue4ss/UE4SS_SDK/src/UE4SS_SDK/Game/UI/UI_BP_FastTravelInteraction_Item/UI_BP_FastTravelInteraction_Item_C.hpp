#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaUserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UButton;
    class UHorizontalBox;
    class UImage;
    class UPhoenixTextBlock;
    class UUI_BP_FastTravelInteraction_Item_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3F0 (unaligned: 0x3F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FastTravelInteraction_Item_C : public WSDK::UAvaUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* toInactive{}; // 0x330
        UWidgetAnimation* toActive{}; // 0x338
        UImage* buttonIcon{}; // 0x340
        UImage* Fresnel{}; // 0x348
        UImage* highlight{}; // 0x350
        UImage* highlightBack{}; // 0x358
        UImage* iconBack{}; // 0x360
        UImage* iconBack_1{}; // 0x368
        UButton* ItemButton{}; // 0x370
        UHorizontalBox* leftCallout{}; // 0x378
        UPhoenixTextBlock* leftText{}; // 0x380
        UHorizontalBox* rightCallout{}; // 0x388
        UPhoenixTextBlock* rightText{}; // 0x390
        UPhoenixTextBlock* CurrentTextField{}; // 0x398
        UWidgetAnimation* CurrentAnimation{}; // 0x3A0
        FString ItemName{}; // 0x3A8
        int32 ItemIndex{}; // 0x3B8
        uint8 padding_1[0x4]{}; // 0x3BC
        FMulticastScriptDelegate OnFastTravelButtonSelected{}; // 0x3C0
        UWidgetAnimation* CurrentInactiveAnimation{}; // 0x3D0
        bool Enabled{}; // 0x3D8
        uint8 padding_2[0x7]{}; // 0x3D9
        FMulticastScriptDelegate OnFastTravelButtonHovered{}; // 0x3E0

        // Functions.
        void IsEnabled(bool& Enabled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelInteraction_Item.UI_BP_FastTravelInteraction_Item_C:IsEnabled", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Enabled, bool, 0x0)
        }
        void SetEnable(bool Enable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelInteraction_Item.UI_BP_FastTravelInteraction_Item_C:SetEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetItemState(bool IsActive)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelInteraction_Item.UI_BP_FastTravelInteraction_Item_C:SetItemState", 1)
            UE_COPY_PROPERTY_CUSTOM(IsActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetItemData(int32 ItemIndex, FString& ItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelInteraction_Item.UI_BP_FastTravelInteraction_Item_C:SetItemData", 24)
            UE_COPY_PROPERTY_CUSTOM(ItemIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelInteraction_Item.UI_BP_FastTravelInteraction_Item_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnSynchronizeProperties()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelInteraction_Item.UI_BP_FastTravelInteraction_Item_C:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__itemButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelInteraction_Item.UI_BP_FastTravelInteraction_Item_C:BndEvt__itemButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FastTravelInteraction_Item_itemButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelInteraction_Item.UI_BP_FastTravelInteraction_Item_C:BndEvt__UI_BP_FastTravelInteraction_Item_itemButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FastTravelInteraction_Item(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelInteraction_Item.UI_BP_FastTravelInteraction_Item_C:ExecuteUbergraph_UI_BP_FastTravelInteraction_Item", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFastTravelButtonHovered__DelegateSignature(UUI_BP_FastTravelInteraction_Item_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelInteraction_Item.UI_BP_FastTravelInteraction_Item_C:OnFastTravelButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_FastTravelInteraction_Item_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFastTravelButtonSelected__DelegateSignature(UUI_BP_FastTravelInteraction_Item_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_FastTravelInteraction_Item.UI_BP_FastTravelInteraction_Item_C:OnFastTravelButtonSelected__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_FastTravelInteraction_Item_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
