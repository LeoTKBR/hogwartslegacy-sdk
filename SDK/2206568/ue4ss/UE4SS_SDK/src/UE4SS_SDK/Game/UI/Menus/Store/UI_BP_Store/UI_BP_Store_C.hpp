#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/OnlineOfferStruct.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UButton;
    class ULegendItem;
    class UObject;
    class UOverlay;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UPopupScreen;
    class UTween;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UUI_BP_StoreItem_C;
    class UUI_BP_StorePopup_C;
    class UUI_BP_StoreScrollButton_C;
    class UWidgetAnimation;

    // Super Size: 0x370
    // Size: 0x4E0 (unaligned: 0x4E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Store_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UWidgetAnimation* ShowPopup{}; // 0x378
        UWidgetAnimation* OnItemSelected{}; // 0x380
        UWidgetAnimation* OutroAnimation{}; // 0x388
        UWidgetAnimation* IntroAnimation{}; // 0x390
        UWidgetAnimation* ScrollToPreviousItem{}; // 0x398
        UWidgetAnimation* ScrollToNextItem{}; // 0x3A0
        UPhoenixImage* activeFrame{}; // 0x3A8
        UPhoenixImage* ActiveHighlight{}; // 0x3B0
        UUI_BP_StoreItem_C* activeItem{}; // 0x3B8
        UPhoenixImage* frame_L1{}; // 0x3C0
        UPhoenixImage* frame_R1{}; // 0x3C8
        UPhoenixImage* highlight_L1{}; // 0x3D0
        UPhoenixImage* highlight_R1{}; // 0x3D8
        UUI_BP_StoreItem_C* item_L1{}; // 0x3E0
        UUI_BP_StoreItem_C* item_L2{}; // 0x3E8
        UUI_BP_StoreItem_C* item_R1{}; // 0x3F0
        UUI_BP_StoreItem_C* item_R2{}; // 0x3F8
        UUI_BP_Legend_Horizontal_Screen_C* LegendBar{}; // 0x400
        UUI_BP_StoreScrollButton_C* nextButton{}; // 0x408
        UOverlay* Overlay_Active{}; // 0x410
        UOverlay* Overlay_L1{}; // 0x418
        UOverlay* Overlay_L2{}; // 0x420
        UOverlay* Overlay_R1{}; // 0x428
        UOverlay* Overlay_R2{}; // 0x430
        UUI_BP_StoreScrollButton_C* previousButton{}; // 0x438
        UButton* purchaseButton{}; // 0x440
        UUI_BP_StorePopup_C* storePopup{}; // 0x448
        UPhoenixTextBlock* StoreTitle{}; // 0x450
        int32 carouselIndex{}; // 0x458
        uint8 padding_1[0x4]{}; // 0x45C
        UUI_BP_StoreItem_C* currentStoreItem{}; // 0x460
        int32 MaxIndex{}; // 0x468
        uint8 padding_2[0x4]{}; // 0x46C
        UTween* menuTween{}; // 0x470
        bool canTween{}; // 0x478
        uint8 padding_3[0x3]{}; // 0x479
        int32 CurrentDirection{}; // 0x47C
        ULegendItem* ViewDetailsLegendItem{}; // 0x480
        int32 TotalOfferCount{}; // 0x488
        uint8 padding_4[0x4]{}; // 0x48C
        TArray<FOnlineOfferStruct> OnlineOfferArray{}; // 0x490
        UPopupScreen* NetworkDisconnectedPopup{}; // 0x4A0
        FHermesBPDelegateHandle NetworkChangeHandle{}; // 0x4A8
        bool IsHovering{}; // 0x4B8
        uint8 padding_5[0x7]{}; // 0x4B9
        ULegendItem* PreviousLegendItem{}; // 0x4C0
        ULegendItem* NextLegendItem{}; // 0x4C8
        bool canPurchaseItem{}; // 0x4D0
        bool isPopupShowing{}; // 0x4D1
        bool IsFirstRead{}; // 0x4D2
        uint8 padding_6[0x5]{}; // 0x4D3
        ULegendItem* PurchaseLegendItem{}; // 0x4D8

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_Store_3()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:SequenceEvent__ENTRYPOINTUI_BP_Store_3", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_Store_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:SequenceEvent__ENTRYPOINTUI_BP_Store_2", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_Store_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:SequenceEvent__ENTRYPOINTUI_BP_Store_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_Store_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:SequenceEvent__ENTRYPOINTUI_BP_Store_0", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void SetItemFromArray(int32 ItemIndex, UUI_BP_StoreItem_C* Item, UOverlay* itemOverlay)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:Set Item From Array", 24)
            UE_COPY_PROPERTY_CUSTOM(ItemIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Item, UUI_BP_StoreItem_C*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(itemOverlay, UOverlay*, 0x10)
            UE_CALL_FUNCTION()
        }
        void UpdateCarousel(int32 NewSpellIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:UpdateCarousel", 4)
            UE_COPY_PROPERTY_CUSTOM(NewSpellIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetItemsToStandardPosition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:ResetItemsToStandardPosition", 0)
            UE_CALL_FUNCTION()
        }
        void DLCLoaded(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:DLCLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void TweenFinished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:Tween Finished", 0)
            UE_CALL_FUNCTION()
        }
        void InitStoreItems()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:Init Store Items", 0)
            UE_CALL_FUNCTION()
        }
        void BeginNextScroll()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:BeginNextScroll", 0)
            UE_CALL_FUNCTION()
        }
        void BeginPreviousScroll()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:BeginPreviousScroll", 0)
            UE_CALL_FUNCTION()
        }
        void ScrollAnimationComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:ScrollAnimationComplete", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void NetworkChange(UObject* Caller, int32 Connected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:NetworkChange", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Connected, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void PopupDismissed(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:PopupDismissed", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Store_previousButton_K2Node_ComponentBoundEvent_5_OnScrollButtonClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:BndEvt__UI_BP_Store_previousButton_K2Node_ComponentBoundEvent_5_OnScrollButtonClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Store_nextButton_K2Node_ComponentBoundEvent_6_OnScrollButtonClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:BndEvt__UI_BP_Store_nextButton_K2Node_ComponentBoundEvent_6_OnScrollButtonClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Store_purchaseButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:BndEvt__UI_BP_Store_purchaseButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Store(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Store/UI_BP_Store.UI_BP_Store_C:ExecuteUbergraph_UI_BP_Store", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
