#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInventorySortType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInventoryTabCategory.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIDisplayMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryHolder.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/TabPageWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAsyncLoadWrapper;
    class UButton;
    class UCanvasPanel;
    class UCircularThrobber;
    class UIconButtonWidget;
    class UImage;
    class UInventoryState;
    class ULegendItem;
    class UObject;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UUI_BP_AsyncLoadWrapper_C;
    class UUI_BP_FG_InventoryDetails_C;
    class UUI_BP_HowMany_C;
    class UUI_BP_ItemScrollBox_C;
    class UUserWidget;
    class UWidgetAnimation;

    // Super Size: 0x3C8
    // Size: 0x6F0 (unaligned: 0x6F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FG_InventoryScreen_C : public WSDK::UTabPageWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3C8
        UWidgetAnimation* fadeInInspectable{}; // 0x3D0
        UWidgetAnimation* IntroAnim{}; // 0x3D8
        UWidgetAnimation* OutroAnim{}; // 0x3E0
        UWidgetAnimation* FadeOutTooltip{}; // 0x3E8
        UWidgetAnimation* FadeInTooltip{}; // 0x3F0
        UUI_BP_AsyncLoadWrapper_C* AsyncNavBar{}; // 0x3F8
        UImage* categoryIcon{}; // 0x400
        UUI_BP_FG_InventoryDetails_C* detailsPanel{}; // 0x408
        UCanvasPanel* InspectablePanel{}; // 0x410
        UUI_BP_ItemScrollBox_C* InventoryScrollBox{}; // 0x418
        UPhoenixRichTextBlock* InventorySortText{}; // 0x420
        UCircularThrobber* Loadingwidget{}; // 0x428
        UPhoenixTextBlock* menuBoxTitle{}; // 0x430
        UCanvasPanel* Root{}; // 0x438
        UButton* SortLeftButton{}; // 0x440
        UButton* SortRightButton{}; // 0x448
        FMulticastScriptDelegate OnClickedEventDispatcher{}; // 0x450
        UUserWidget* InventoryPopout{}; // 0x460
        EUIDisplayMode UIMode{}; // 0x468
        uint8 padding_1[0x7]{}; // 0x469
        FMulticastScriptDelegate AbortInteraction{}; // 0x470
        UUserWidget* Current_IconButton{}; // 0x480
        TArray<FInventoryResult> PlayerInventory{}; // 0x488
        FName InteractTargetID{}; // 0x498
        UUserWidget* InspectableWidget{}; // 0x4A0
        TSubclassOf<UUserWidget> RichPaperClass{}; // 0x4A8
        UUserWidget* ParentContainer{}; // 0x4B0
        int32 InventoryRows{}; // 0x4B8
        int32 InventoryColumns{}; // 0x4BC
        FTimerHandle ToolTipTimer{}; // 0x4C0
        UInventoryState* InventoryState{}; // 0x4C8
        EInventoryTabCategory InventoryCategory{}; // 0x4D0
        uint8 padding_2[0x3]{}; // 0x4D1
        float IconButtonSize{}; // 0x4D4
        TSubclassOf<UIconButtonWidget> IconButtonClass{}; // 0x4D8
        FName InteractTargetHolderID{}; // 0x4E0
        TArray<FText> AvailableTabNames{}; // 0x4E8
        UUI_BP_HowMany_C* howMany{}; // 0x4F8
        bool Transfer/Drop{}; // 0x500
        uint8 padding_3[0x7]{}; // 0x501
        UUserWidget* ActiveButton{}; // 0x508
        bool ToInventory{}; // 0x510
        uint8 padding_4[0x3]{}; // 0x511
        FLinearColor HouseColor{}; // 0x514
        bool PickPocketing{}; // 0x524
        uint8 padding_5[0x3]{}; // 0x525
        TArray<FName> NewItemsList{}; // 0x528
        bool ReadyToUse{}; // 0x538
        uint8 padding_6[0x3]{}; // 0x539
        int32 AsyncLoadCount{}; // 0x53C
        TArray<FName> TutorialItemNames{}; // 0x540
        TArray<FName> InventoryHolders{}; // 0x550
        TArray<FInventoryHolder> InventoryHolderStructures{}; // 0x560
        int32 Category{}; // 0x570
        uint8 padding_7[0x4]{}; // 0x574
        TMap<FName, bool> ShowCategoryMap{}; // 0x578
        bool CategoriesAreSetup{}; // 0x5C8
        uint8 padding_8[0x7]{}; // 0x5C9
        FTimerHandle ShowTimerHandle{}; // 0x5D0
        FTimerHandle HideTimerHandle{}; // 0x5D8
        bool isDetailsShowing{}; // 0x5E0
        uint8 padding_9[0x3]{}; // 0x5E1
        float CurrentHoverTime{}; // 0x5E4
        bool isButtonHovered{}; // 0x5E8
        uint8 padding_10[0x3]{}; // 0x5E9
        float HoverTimeFinal{}; // 0x5EC
        TMap<FString, FName> CategoryToTutorialMap{}; // 0x5F0
        int32 InventoryIconCount{}; // 0x640
        EInventorySortType CurrentInventorySort{}; // 0x644
        EInventorySortType NUM_SORT_TYPES{}; // 0x645
        uint8 padding_11[0x2]{}; // 0x646
        FString CurrentCategory{}; // 0x648
        int32 DropButtonIndex{}; // 0x658
        uint8 padding_12[0x4]{}; // 0x65C
        FInventoryResult ItemToDrop{}; // 0x660
        bool IsInspectableShown{}; // 0x6E8
        uint8 padding_13[0x3]{}; // 0x6E9
        int32 HoveredNavBarIndex{}; // 0x6EC

        // Functions.
        void I_GetInventoryTabCategory(EInventoryTabCategory& TabCategory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:I_GetInventoryTabCategory", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TabCategory, EInventoryTabCategory, 0x0)
        }
        void GetInteractTargetInfo(FName& TargetId, FName& TargetHolderID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:GetInteractTargetInfo", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetId, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetHolderID, FName, 0x8)
        }
        void I_GetInventory(UUserWidget*& Inventory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:I_GetInventory", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Inventory, UUserWidget*, 0x0)
        }
        void I_ClickHandler(bool& Handled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:I_ClickHandler", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handled, bool, 0x0)
        }
        void I_RemoveInspectable(bool& Removed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:I_RemoveInspectable", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Removed, bool, 0x0)
        }
        void GetPlayerInventory(TArray<FInventoryResult>& PlayerInventory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:GetPlayerInventory", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlayerInventory, TArray<FInventoryResult>, 0x0)
        }
        void GetScrollBox(UUserWidget*& InventoryScrollBox)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:GetScrollBox", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InventoryScrollBox, UUserWidget*, 0x0)
        }
        void UMGInputHandler(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent, bool& Handled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:UMGInputHandler", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handled, bool, 0x2)
        }
        void ClickHandler(bool& Handled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:ClickHandler", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handled, bool, 0x0)
        }
        void GetItemBox(UUserWidget*& ItemBox)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:GetItemBox", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemBox, UUserWidget*, 0x0)
        }
        void GetAsyncWrapperRenderSize(FVector2D& RenderSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:GetAsyncWrapperRenderSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RenderSize, FVector2D, 0x0)
        }
        void CenterInspectableScreenVertically()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:CenterInspectableScreenVertically", 0)
            UE_CALL_FUNCTION()
        }
        void GetButtonNewIndicatorName(UIconButtonWidget* Button, FString& NewIndicatorString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:GetButtonNewIndicatorName", 24)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewIndicatorString, FString, 0x8)
        }
        void TerminateLingeringTutorials()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:TerminateLingeringTutorials", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void RefreshLegend(TArray<FLegendItemData>& TooltipLegendArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:RefreshLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TooltipLegendArray, TArray<FLegendItemData>, 0x0)
        }
        void SaveCurrentSortPreference()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:SaveCurrentSortPreference", 0)
            UE_CALL_FUNCTION()
        }
        void ReadSavedSortPreference()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:ReadSavedSortPreference", 0)
            UE_CALL_FUNCTION()
        }
        void FindNextValidSortForCategory(FString& Category, int32 Delta)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:FindNextValidSortForCategory", 20)
            UE_COPY_PROPERTY_CUSTOM(Category, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Delta, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void IsValidSortForCategory(EInventorySortType SortType, FString& Category, bool& Result)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:IsValidSortForCategory", 25)
            UE_COPY_PROPERTY_CUSTOM(SortType, EInventorySortType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Category, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, bool, 0x18)
        }
        void CycleSortType(int32 Delta)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:CycleSortType", 4)
            UE_COPY_PROPERTY_CUSTOM(Delta, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void KillActiveTutorial(FText CategoryName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:KillActiveTutorial", 24)
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayOneTimeTutorial(FString& Category)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:PlayOneTimeTutorial", 16)
            UE_COPY_PROPERTY_CUSTOM(Category, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupCategories()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:Setup Categories", 0)
            UE_CALL_FUNCTION()
        }
        void GetInventoryStructuresData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:Get Inventory Structures Data", 0)
            UE_CALL_FUNCTION()
        }
        void GetTutorialHighlight(TArray<FName>& ItemNames)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:GetTutorialHighlight", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemNames, TArray<FName>, 0x0)
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void ShowAmountWidget(int32 Max, FName ItemName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:ShowAmountWidget", 12)
            UE_COPY_PROPERTY_CUSTOM(Max, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void ShowSort_Label(FString& SortType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:ShowSort_Label", 16)
            UE_COPY_PROPERTY_CUSTOM(SortType, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupTooltip(UUserWidget* Button, TArray<FLegendItemData>& TooltipLegend)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:Setup Tooltip", 24)
            UE_COPY_PROPERTY_CUSTOM(Button, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TooltipLegend, TArray<FLegendItemData>, 0x8)
        }
        void ComputeIconSizeForPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:ComputeIconSizeForPage", 0)
            UE_CALL_FUNCTION()
        }
        void SetupItemScrollBox(TSubclassOf<UIconButtonWidget> ButtonClass)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:SetupItemScrollBox", 8)
            UE_COPY_PROPERTY_CUSTOM(ButtonClass, TSubclassOf<UIconButtonWidget>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResizeInventory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:ResizeInventory", 0)
            UE_CALL_FUNCTION()
        }
        void SetCreatureInventoryTooltipInformation(UUserWidget* InButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:SetCreatureInventoryTooltipInformation", 8)
            UE_COPY_PROPERTY_CUSTOM(InButton, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetInventoryTabCategory(EInventoryTabCategory& InventoryTabCategory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:GetInventoryTabCategory", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InventoryTabCategory, EInventoryTabCategory, 0x0)
        }
        void MarkSelectedItems(TArray<FString>& Items)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:MarkSelectedItems", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Items, TArray<FString>, 0x0)
        }
        void SetCurrentHighlightedItem(FString& NewItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:SetCurrentHighlightedItem", 16)
            UE_COPY_PROPERTY_CUSTOM(NewItem, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInventoryState(EUIDisplayMode DisplayMode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:SetInventoryState", 1)
            UE_COPY_PROPERTY_CUSTOM(DisplayMode, EUIDisplayMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddInspectable(FString& RichPaperID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:AddInspectable", 16)
            UE_COPY_PROPERTY_CUSTOM(RichPaperID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveInspectable(bool& Removed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:RemoveInspectable", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Removed, bool, 0x0)
        }
        void OnUnhovered()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:OnUnhovered", 0)
            UE_CALL_FUNCTION()
        }
        void InitButtonsToEmpty()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:InitButtonsToEmpty", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateAllButtons(TArray<FInventoryResult>& Inventory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:UpdateAllButtons", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Inventory, TArray<FInventoryResult>, 0x0)
        }
        void InitNavbar()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:InitNavbar", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshInventory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:Refresh Inventory", 0)
            UE_CALL_FUNCTION()
        }
        void IconButton_Unhovered(UObject* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:IconButton_Unhovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void IconButton_Clicked(UObject* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:IconButton_Clicked", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void IconButton_Hover()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:IconButton_Hover", 0)
            UE_CALL_FUNCTION()
        }
        void InitInventory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:InitInventory", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_97F954DF4B2BFC8E82EF19BE04A37EDD(UClass* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:OnLoaded_97F954DF4B2BFC8E82EF19BE04A37EDD", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_8DA06735455F217B13C1A8853936776A(UClass* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:OnLoaded_8DA06735455F217B13C1A8853936776A", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_627C7C8846B3845375AEA1B3524C9FA0(UClass* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:OnLoaded_627C7C8846B3845375AEA1B3524C9FA0", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStride(int32 Stride)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:SetStride", 4)
            UE_COPY_PROPERTY_CUSTOM(Stride, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowNavBar(bool ShouldShow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:ShowNavBar", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_RefreshInventory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:I_RefreshInventory", 0)
            UE_CALL_FUNCTION()
        }
        void SetPickPocketing(bool PickPocketing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:SetPickPocketing", 1)
            UE_COPY_PROPERTY_CUSTOM(PickPocketing, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_ShowAmountWidget(int32 Max, FName ItemName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:I_ShowAmountWidget", 12)
            UE_COPY_PROPERTY_CUSTOM(Max, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetCurrentIconButton(UUserWidget* CurrentButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:SetCurrentIconButton", 8)
            UE_COPY_PROPERTY_CUSTOM(CurrentButton, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetToInventory(bool ToInventory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:SetToInventory", 1)
            UE_COPY_PROPERTY_CUSTOM(ToInventory, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_Sort()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:I_Sort", 0)
            UE_CALL_FUNCTION()
        }
        void SetButtonTransferDrop(bool Transfer/Drop)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:SetButtonTransferDrop", 1)
            UE_COPY_PROPERTY_CUSTOM(Transfer/Drop, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_InitButtonsToEmpty()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:I_InitButtonsToEmpty", 0)
            UE_CALL_FUNCTION()
        }
        void I_SetActiveButton(UUserWidget* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:I_SetActiveButton", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_AddInspectable(FString& RichPaperID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:I_AddInspectable", 16)
            UE_COPY_PROPERTY_CUSTOM(RichPaperID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void InventoryData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:InventoryData", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void NavBar_SelectionChanged(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:NavBar_SelectionChanged", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void NavBar_HoveredCategory(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:NavBar_HoveredCategory", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void GoToPage(TArray<FString>& DestinationStack)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:GoToPage", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DestinationStack, TArray<FString>, 0x0)
        }
        void InventoryAmountWidgetEvent(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:InventoryAmountWidgetEvent", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnNavBarSelectionChanged(int32 NewCategoryIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:OnNavBarSelectionChanged", 4)
            UE_COPY_PROPERTY_CUSTOM(NewCategoryIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearCategory(FName CategoryName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:ClearCategory", 8)
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetInventoryCategory(EInventoryTabCategory Category)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:I_SetInventoryCategory", 1)
            UE_COPY_PROPERTY_CUSTOM(Category, EInventoryTabCategory, 0x0)
            UE_CALL_FUNCTION()
        }
        void InventoryIconButtonClicked(UObject* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:InventoryIconButtonClicked", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InventoryIconButtonUnhovered(UObject* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:InventoryIconButtonUnhovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InventoryIconButtonHovered(UObject* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:InventoryIconButtonHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void LoadClass(TSoftClassPtr<UObject> AssetClass)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:Load Class", 40)
            UE_COPY_PROPERTY_CUSTOM(AssetClass, TSoftClassPtr<UObject>, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnNavLoadComplete(UAsyncLoadWrapper* SelfReference)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:OnNavLoadComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(SelfReference, UAsyncLoadWrapper*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInteractTargetInfo(FName TargetId, FName TargetHolderID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:SetInteractTargetInfo", 16)
            UE_COPY_PROPERTY_CUSTOM(TargetId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetHolderID, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void NavBar_UnhoveredCategory(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:NavBar_UnhoveredCategory", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void LeaveFromPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:LeaveFromPage", 0)
            UE_CALL_FUNCTION()
        }
        void SetMode(EUIDisplayMode UIDisplayMode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:SetMode", 1)
            UE_COPY_PROPERTY_CUSTOM(UIDisplayMode, EUIDisplayMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void InEditorPostConstruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:InEditorPostConstruct", 0)
            UE_CALL_FUNCTION()
        }
        void Initialize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:Initialize", 0)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetParent(UUserWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void I_SetParent(UUserWidget* NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:I_SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(NewParam, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLegendItemHoldEnd(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:OnLegendItemHoldEnd", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_InventoryScreen_SortLeftButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:BndEvt__UI_BP_FG_InventoryScreen_SortLeftButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_InventoryScreen_SortRightButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:BndEvt__UI_BP_FG_InventoryScreen_SortRightButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnIntroEnded(int32 IntroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:OnIntroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_InventoryScreen_detailsPanel_K2Node_ComponentBoundEvent_2_LegendHoldItemReleased__DelegateSignature(ULegendItem* InventoryLegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:BndEvt__UI_BP_FG_InventoryScreen_detailsPanel_K2Node_ComponentBoundEvent_2_LegendHoldItemReleased__DelegateSignature", 9)
            UE_COPY_PROPERTY_CUSTOM(InventoryLegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FG_InventoryScreen(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:ExecuteUbergraph_UI_BP_FG_InventoryScreen", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AbortInteraction__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:AbortInteraction__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnClickedEventDispatcher__DelegateSignature(UObject* Category)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryScreen.UI_BP_FG_InventoryScreen_C:OnClickedEventDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Category, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
