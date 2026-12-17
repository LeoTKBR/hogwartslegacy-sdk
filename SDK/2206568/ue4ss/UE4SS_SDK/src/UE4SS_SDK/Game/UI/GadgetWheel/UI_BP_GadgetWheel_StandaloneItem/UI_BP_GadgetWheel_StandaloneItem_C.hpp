#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UButton;
    class UCanvasPanel;
    class UImage;
    class UObject;
    class UPhoenixRichTextBlock;
    class UTexture2D;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3B0 (unaligned: 0x3A9, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_GadgetWheel_StandaloneItem_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnHoverAnimation{}; // 0x330
        UButton* BoundingBox{}; // 0x338
        UCanvasPanel* buttonPanel{}; // 0x340
        UPhoenixRichTextBlock* ButtonPrompt{}; // 0x348
        UImage* DeathTimerFill{}; // 0x350
        UCanvasPanel* imagePanel{}; // 0x358
        UImage* ItemImage{}; // 0x360
        UImage* NoMountIcon{}; // 0x368
        FName ItemName{}; // 0x370
        FString LegendString{}; // 0x378
        bool IsLocked{}; // 0x388
        uint8 padding_1[0x3]{}; // 0x389
        FName HolderID{}; // 0x38C
        uint8 padding_2[0x4]{}; // 0x394
        FMulticastScriptDelegate OnClickEvent{}; // 0x398
        bool BroomMountIsUsable{}; // 0x3A8

        // Functions.
        void CheckItemID(FString& NewID, FString& NewItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel_StandaloneItem.UI_BP_GadgetWheel_StandaloneItem_C:CheckItemID", 32)
            UE_COPY_PROPERTY_CUSTOM(NewID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewItemID, FString, 0x10)
        }
        void GetTimeoutPct(float& pct)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel_StandaloneItem.UI_BP_GadgetWheel_StandaloneItem_C:GetTimeoutPct", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(pct, float, 0x0)
        }
        void OnLoadItemIcon(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel_StandaloneItem.UI_BP_GadgetWheel_StandaloneItem_C:OnLoadItemIcon", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel_StandaloneItem.UI_BP_GadgetWheel_StandaloneItem_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void ToggleHighlight(bool IsHighlighted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel_StandaloneItem.UI_BP_GadgetWheel_StandaloneItem_C:Toggle Highlight", 1)
            UE_COPY_PROPERTY_CUSTOM(IsHighlighted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUsability(bool IsUsable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel_StandaloneItem.UI_BP_GadgetWheel_StandaloneItem_C:SetUsability", 1)
            UE_COPY_PROPERTY_CUSTOM(IsUsable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetItemName(FName ItemName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel_StandaloneItem.UI_BP_GadgetWheel_StandaloneItem_C:SetItemName", 8)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel_StandaloneItem.UI_BP_GadgetWheel_StandaloneItem_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_GadgetWheel_StandaloneItem_BoundingBox_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel_StandaloneItem.UI_BP_GadgetWheel_StandaloneItem_C:BndEvt__UI_BP_GadgetWheel_StandaloneItem_BoundingBox_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_GadgetWheel_StandaloneItem_BoundingBox_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel_StandaloneItem.UI_BP_GadgetWheel_StandaloneItem_C:BndEvt__UI_BP_GadgetWheel_StandaloneItem_BoundingBox_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_GadgetWheel_StandaloneItem_BoundingBox_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel_StandaloneItem.UI_BP_GadgetWheel_StandaloneItem_C:BndEvt__UI_BP_GadgetWheel_StandaloneItem_BoundingBox_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_GadgetWheel_StandaloneItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel_StandaloneItem.UI_BP_GadgetWheel_StandaloneItem_C:ExecuteUbergraph_UI_BP_GadgetWheel_StandaloneItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnClickEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/GadgetWheel/UI_BP_GadgetWheel_StandaloneItem.UI_BP_GadgetWheel_StandaloneItem_C:OnClickEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
