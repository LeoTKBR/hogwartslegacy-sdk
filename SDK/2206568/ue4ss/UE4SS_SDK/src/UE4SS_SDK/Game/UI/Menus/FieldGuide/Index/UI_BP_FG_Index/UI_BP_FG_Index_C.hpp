#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInstance.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/Index_FG.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UBorder;
    class UIconButtonWidget;
    class UImage;
    class UMaterialInstance;
    class UObject;
    class UPhoenixTextBlock;
    class UUI_BP_FG_ActionsButton_C;
    class UUI_BP_FieldGuideButton_Collections_C;
    class UUI_BP_FieldGuideButton_Gear_C;
    class UUI_BP_FieldGuideButton_Inventory_C;
    class UUI_BP_FieldGuideButton_Map_C;
    class UUI_BP_FieldGuideButton_Owlpost_C;
    class UUI_BP_FieldGuideButton_Quests_C;
    class UUI_BP_FieldGuideButton_Settings_C;
    class UUI_BP_FieldGuideButton_Talents_C;
    class UUI_BP_ParallaxWidget_C;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x3D8
    // Size: 0x5C8 (unaligned: 0x5C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FG_Index_C : public WSDK::UIndex_FG
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3D8
        UWidgetAnimation* IntroAnimation{}; // 0x3E0
        UWidgetAnimation* AmbientBackgroundAnimation{}; // 0x3E8
        UWidgetAnimation* TutorialBounce_PlayerLevel{}; // 0x3F0
        UUI_BP_FG_ActionsButton_C* ActionsButton{}; // 0x3F8
        UPhoenixTextBlock* AvailableAssignments{}; // 0x400
        UUI_BP_FieldGuideButton_Collections_C* CollectionsButton{}; // 0x408
        UUI_BP_ParallaxWidget_C* crestParallax{}; // 0x410
        UUI_BP_FieldGuideButton_Gear_C* GearButton{}; // 0x418
        UImage* HouseCrest{}; // 0x420
        UUI_BP_FieldGuideButton_Inventory_C* InventoryButton{}; // 0x428
        UPhoenixTextBlock* LevelTitle{}; // 0x430
        UUI_BP_FieldGuideButton_Map_C* MapButton{}; // 0x438
        UUI_BP_FieldGuideButton_Owlpost_C* OwlMailButton{}; // 0x440
        UBorder* playerLevelBorder{}; // 0x448
        UImage* PlayerLevelHouseCrest{}; // 0x450
        UPhoenixTextBlock* playerLevelText{}; // 0x458
        UUI_BP_FieldGuideButton_Quests_C* QuestsButton{}; // 0x460
        UImage* rayBurst{}; // 0x468
        UUI_BP_ParallaxWidget_C* rayburstParallax{}; // 0x470
        UUI_BP_FieldGuideButton_Settings_C* SettingsButton{}; // 0x478
        UUI_BP_FieldGuideButton_Talents_C* TalentsButton{}; // 0x480
        UBorder* TUT_PlayerLevel{}; // 0x488
        UBorder* TutorialOverlay{}; // 0x490
        UImage* XPFill_Image{}; // 0x498
        FMulticastScriptDelegate GearScreenSelected{}; // 0x4A0
        FMulticastScriptDelegate InventoryScreenSelected{}; // 0x4B0
        FMulticastScriptDelegate TalentsScreenSelected{}; // 0x4C0
        FMulticastScriptDelegate SettingsScreenSelected{}; // 0x4D0
        FMulticastScriptDelegate MapScreenSelected{}; // 0x4E0
        FMulticastScriptDelegate CollectionsScreenSelected{}; // 0x4F0
        FMulticastScriptDelegate OwlMailScreenSelected{}; // 0x500
        FMulticastScriptDelegate QuestsScreenSelected{}; // 0x510
        FMulticastScriptDelegate ActionsScreenSelected{}; // 0x520
        FString BookHouseCrest{}; // 0x530
        FString ActionMeterHouse{}; // 0x540
        FString PlayerLevelFill{}; // 0x550
        FString PlayerLevelCrest{}; // 0x560
        FLinearColor HouseEffectColor{}; // 0x570
        TSoftObjectPtr<UMaterialInstance> HouseCrestMaterial{}; // 0x580
        TArray<UWidget*> TutorialHighlightWidgets{}; // 0x5A8
        FHermesBPDelegateHandle HighlightChallengesHandle{}; // 0x5B8

        // Functions.
        void IsPhotoModeAllowed(bool& bIsPhotoModeAllowed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:IsPhotoModeAllowed", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsPhotoModeAllowed, bool, 0x0)
        }
        void CreateLegendArray(bool bIsHovering, TArray<FLegendItemData>& OutLegendArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:CreateLegendArray", 24)
            UE_COPY_PROPERTY_CUSTOM(bIsHovering, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLegendArray, TArray<FLegendItemData>, 0x8)
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void BringWidgetBelowOverlay(UWidget* Widget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BringWidgetBelowOverlay", 8)
            UE_COPY_PROPERTY_CUSTOM(Widget, UWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BringWidgetAboveOverlay(UWidget* Widget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BringWidgetAboveOverlay", 8)
            UE_COPY_PROPERTY_CUSTOM(Widget, UWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideTutorialOverlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:HideTutorialOverlay", 0)
            UE_CALL_FUNCTION()
        }
        void ShowTutorialOverlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:ShowTutorialOverlay", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateNewItemStatus()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:UpdateNewItemStatus", 0)
            UE_CALL_FUNCTION()
        }
        void HideTooltip()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:HideTooltip", 0)
            UE_CALL_FUNCTION()
        }
        void ShowYearTooltip(int32 Year)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:ShowYearTooltip", 4)
            UE_COPY_PROPERTY_CUSTOM(Year, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlayerXPLevel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:SetPlayerXPLevel", 0)
            UE_CALL_FUNCTION()
        }
        void SetHouseAssets()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:SetHouseAssets", 0)
            UE_CALL_FUNCTION()
        }
        void SetActionCompletionPct(float percent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:SetActionCompletionPct", 4)
            UE_COPY_PROPERTY_CUSTOM(percent, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnGetAvailableAssignments(FString& DisplayText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:OnGetAvailableAssignments", 16)
            UE_COPY_PROPERTY_CUSTOM(DisplayText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnSetPlayerLevel(int32 NewLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:OnSetPlayerLevel", 4)
            UE_COPY_PROPERTY_CUSTOM(NewLevel, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSetActionsPct(float OldPct, float NewPct)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:OnSetActionsPct", 8)
            UE_COPY_PROPERTY_CUSTOM(OldPct, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewPct, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnSetSchoolPct(float OldPct, float NewPct)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:OnSetSchoolPct", 8)
            UE_COPY_PROPERTY_CUSTOM(OldPct, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewPct, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void GoToPage(TArray<FString>& DestinationStack)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:GoToPage", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DestinationStack, TArray<FString>, 0x0)
        }
        void SetSchoolProgressTutorialHighlight(bool ShowHighlight)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:SetSchoolProgressTutorialHighlight", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowHighlight, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlayerLevelTutorialHighlight(bool ShowHighlight)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:SetPlayerLevelTutorialHighlight", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowHighlight, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void TutorialSaysHighlightChallenges(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:TutorialSaysHighlightChallenges", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_GearButton_K2Node_ComponentBoundEvent_1_ButtonClickDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_GearButton_K2Node_ComponentBoundEvent_1_ButtonClickDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_InventoryButton_K2Node_ComponentBoundEvent_2_ButtonClickDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_InventoryButton_K2Node_ComponentBoundEvent_2_ButtonClickDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_TalentsButton_K2Node_ComponentBoundEvent_3_ButtonClickDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_TalentsButton_K2Node_ComponentBoundEvent_3_ButtonClickDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_SettingsButton_K2Node_ComponentBoundEvent_4_ButtonClickDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_SettingsButton_K2Node_ComponentBoundEvent_4_ButtonClickDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_MapButton_K2Node_ComponentBoundEvent_5_ButtonClickDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_MapButton_K2Node_ComponentBoundEvent_5_ButtonClickDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_CollectionsButton_K2Node_ComponentBoundEvent_6_ButtonClickDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_CollectionsButton_K2Node_ComponentBoundEvent_6_ButtonClickDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_OwlMailButton_K2Node_ComponentBoundEvent_7_ButtonClickDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_OwlMailButton_K2Node_ComponentBoundEvent_7_ButtonClickDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_QuestsButton_K2Node_ComponentBoundEvent_16_ButtonClickDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_QuestsButton_K2Node_ComponentBoundEvent_16_ButtonClickDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_GearButton_K2Node_ComponentBoundEvent_17_ButtonHoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_GearButton_K2Node_ComponentBoundEvent_17_ButtonHoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_GearButton_K2Node_ComponentBoundEvent_18_ButtonUnhoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_GearButton_K2Node_ComponentBoundEvent_18_ButtonUnhoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_InventoryButton_K2Node_ComponentBoundEvent_19_ButtonHoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_InventoryButton_K2Node_ComponentBoundEvent_19_ButtonHoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_InventoryButton_K2Node_ComponentBoundEvent_20_ButtonUnhoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_InventoryButton_K2Node_ComponentBoundEvent_20_ButtonUnhoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_TalentsButton_K2Node_ComponentBoundEvent_21_ButtonHoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_TalentsButton_K2Node_ComponentBoundEvent_21_ButtonHoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_TalentsButton_K2Node_ComponentBoundEvent_22_ButtonUnhoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_TalentsButton_K2Node_ComponentBoundEvent_22_ButtonUnhoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_SettingsButton_K2Node_ComponentBoundEvent_23_ButtonHoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_SettingsButton_K2Node_ComponentBoundEvent_23_ButtonHoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_SettingsButton_K2Node_ComponentBoundEvent_24_ButtonUnhoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_SettingsButton_K2Node_ComponentBoundEvent_24_ButtonUnhoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_MapButton_K2Node_ComponentBoundEvent_25_ButtonHoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_MapButton_K2Node_ComponentBoundEvent_25_ButtonHoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_MapButton_K2Node_ComponentBoundEvent_26_ButtonUnhoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_MapButton_K2Node_ComponentBoundEvent_26_ButtonUnhoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_CollectionsButton_K2Node_ComponentBoundEvent_27_ButtonHoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_CollectionsButton_K2Node_ComponentBoundEvent_27_ButtonHoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_CollectionsButton_K2Node_ComponentBoundEvent_28_ButtonUnhoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_CollectionsButton_K2Node_ComponentBoundEvent_28_ButtonUnhoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_OwlMailButton_K2Node_ComponentBoundEvent_29_ButtonHoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_OwlMailButton_K2Node_ComponentBoundEvent_29_ButtonHoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_OwlMailButton_K2Node_ComponentBoundEvent_30_ButtonUnhoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_OwlMailButton_K2Node_ComponentBoundEvent_30_ButtonUnhoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_QuestsButton_K2Node_ComponentBoundEvent_31_ButtonHoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_QuestsButton_K2Node_ComponentBoundEvent_31_ButtonHoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_QuestsButton_K2Node_ComponentBoundEvent_32_ButtonUnhoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_QuestsButton_K2Node_ComponentBoundEvent_32_ButtonUnhoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_ActionsButton_K2Node_ComponentBoundEvent_33_ButtonClickDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_ActionsButton_K2Node_ComponentBoundEvent_33_ButtonClickDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_ActionsButton_K2Node_ComponentBoundEvent_34_ButtonHoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_ActionsButton_K2Node_ComponentBoundEvent_34_ButtonHoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_Index_ActionsButton_K2Node_ComponentBoundEvent_35_ButtonUnhoverDelegate__DelegateSignature(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:BndEvt__UI_BP_FG_Index_ActionsButton_K2Node_ComponentBoundEvent_35_ButtonUnhoverDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowIndexIntro()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:ShowIndexIntro", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FG_Index(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:ExecuteUbergraph_UI_BP_FG_Index", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionsScreenSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:ActionsScreenSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void QuestsScreenSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:QuestsScreenSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OwlMailScreenSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:OwlMailScreenSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void CollectionsScreenSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:CollectionsScreenSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void MapScreenSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:MapScreenSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void SettingsScreenSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:SettingsScreenSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void TalentsScreenSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:TalentsScreenSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void InventoryScreenSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:InventoryScreenSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void GearScreenSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Index/UI_BP_FG_Index.UI_BP_FG_Index_C:GearScreenSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
