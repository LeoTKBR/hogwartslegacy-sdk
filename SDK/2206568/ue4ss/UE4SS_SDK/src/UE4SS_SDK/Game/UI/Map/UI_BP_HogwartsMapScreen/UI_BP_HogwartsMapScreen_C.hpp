#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapToolTipTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/HogwartsMapScreen.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapToolTipData.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UObject;
    class UOverlay;
    class URetainerBox;
    class UUI_BP_FastTravelButton_C;
    class UUI_BP_MapToolTip_C;
    class UUI_BP_MapsButton_C;
    class UUserWidget;
    class UWidgetAnimation;

    // Super Size: 0x560
    // Size: 0x7D0 (unaligned: 0x7C9, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_HogwartsMapScreen_C : public WSDK::UHogwartsMapScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x560
        UWidgetAnimation* HideMapTooltipRight{}; // 0x568
        UWidgetAnimation* ShowMapTooltipRight{}; // 0x570
        UWidgetAnimation* HideMapTooltipLeft{}; // 0x578
        UWidgetAnimation* ShowMapTooltipLeft{}; // 0x580
        UCanvasPanel* blurPanel{}; // 0x588
        UImage* Cover{}; // 0x590
        UUI_BP_MapsButton_C* HogsmeadeButton{}; // 0x598
        URetainerBox* IconRetainer{}; // 0x5A0
        UUI_BP_MapToolTip_C* mapToolTip{}; // 0x5A8
        UUI_BP_MapsButton_C* OverlandButton{}; // 0x5B0
        UOverlay* ratioOverlay{}; // 0x5B8
        FMulticastScriptDelegate OnMenuItemChanged{}; // 0x5C0
        UObject* Response{}; // 0x5D0
        EMapToolTipTypes ToolTipType{}; // 0x5D8
        uint8 padding_1[0x7]{}; // 0x5D9
        UObject* MapIconModel{}; // 0x5E0
        bool MapMissionTrackingTutorialActive{}; // 0x5E8
        uint8 padding_2[0x7]{}; // 0x5E9
        FMapToolTipData ToolTipData{}; // 0x5F0
        UWidgetAnimation* TooltipIntroAnimation{}; // 0x7A8
        UWidgetAnimation* TooltipOutroAnimation{}; // 0x7B0
        FHermesBPDelegateHandle OverlandButtonHighlightHandle{}; // 0x7B8
        bool IsIconHovered{}; // 0x7C8

        // Functions.
        void GetAsyncWrapperRenderSize(FVector2D& RenderSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:GetAsyncWrapperRenderSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RenderSize, FVector2D, 0x0)
        }
        void AdjustForViewportWidth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:AdjustForViewportWidth", 0)
            UE_CALL_FUNCTION()
        }
        void CloseMapAndGuide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:CloseMapAndGuide", 0)
            UE_CALL_FUNCTION()
        }
        void MenuReadLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:MenuReadLegend", 0)
            UE_CALL_FUNCTION()
        }
        void SetTooltipAnimations(float CursorX)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:SetTooltipAnimations", 4)
            UE_COPY_PROPERTY_CUSTOM(CursorX, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonPrompt(TArray<FLegendItemData>& Legends)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:SetButtonPrompt", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Legends, TArray<FLegendItemData>, 0x0)
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void OnMapClicked()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:OnMapClicked", 0)
            UE_CALL_FUNCTION()
        }
        void SetCoverVisibility_Event(bool Enable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:SetCoverVisibility_Event", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUnhovered_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:OnUnhovered_Event", 0)
            UE_CALL_FUNCTION()
        }
        void SetLegend(TArray<FLegendItemData>& LegendStrings)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:SetLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendStrings, TArray<FLegendItemData>, 0x0)
        }
        void SetCoverVisibilityAlpha_Event(float Alpha)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:SetCoverVisibilityAlpha_Event", 4)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void HogwartsSelect_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:HogwartsSelect_Event", 0)
            UE_CALL_FUNCTION()
        }
        void HogwartsBack_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:HogwartsBack_Event", 0)
            UE_CALL_FUNCTION()
        }
        void HogwartsFastTravel_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:HogwartsFastTravel_Event", 0)
            UE_CALL_FUNCTION()
        }
        void HogwartsSetPath_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:HogwartsSetPath_Event", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void OnHovered_Event(FMapToolTipData ToolTipData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:OnHovered_Event", 440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, ToolTipData.InitialIconPosition, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UBeaconInfo*, ToolTipData.BeaconInfo, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AMapCursor*, ToolTipData.CursorWidget, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ToolTipData.Title, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ToolTipData.Region, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ToolTipData.Description, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FText, ToolTipData.Legend, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMissionLogData, ToolTipData.MissionData, 0x0, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ToolTipData.LevelRequirement, 0x0, 0x110)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMissionRewardData>, ToolTipData.MissionRewards, 0x0, 0x118)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EMapToolTipTypes, ToolTipData.Type, 0x0, 0x128)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ToolTipData.Distance, 0x0, 0x12C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ToolTipData.ShouldShowDistance, 0x0, 0x130)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EMapZoomTypes::Type>, ToolTipData.ZoomType, 0x0, 0x131)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ToolTipData.AvailableMissionsTitle, 0x0, 0x138)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ToolTipData.ShouldShowAvailableMissions, 0x0, 0x148)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FString>, ToolTipData.AvailableMissionNames, 0x0, 0x150)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FString>, ToolTipData.AvailableMissionIcons, 0x0, 0x160)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FLinearColor>, ToolTipData.AvailableMissionColors, 0x0, 0x170)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FRegionPopuplData>, ToolTipData.CollectionStats, 0x0, 0x180)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ToolTipData.EnemyLevelString, 0x0, 0x190)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ToolTipData.EnemyLevelMin, 0x0, 0x1A0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ToolTipData.EnemyLevelMax, 0x0, 0x1A4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FLegendItemData>, ToolTipData.ButtonLegends, 0x0, 0x1A8)
            UE_CALL_FUNCTION()
        }
        void SetTipLegend_Event(FText& NewLegend)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:SetTipLegend_Event", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewLegend, FText, 0x0)
        }
        void MapChanged_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:MapChanged_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ExitMapScreen_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:ExitMapScreen_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ShowOverlandMissionsAvailable()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:ShowOverlandMissionsAvailable", 0)
            UE_CALL_FUNCTION()
        }
        void Initialize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:Initialize", 0)
            UE_CALL_FUNCTION()
        }
        void ShowHogsmeadeMissionsAvailable()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:ShowHogsmeadeMissionsAvailable", 0)
            UE_CALL_FUNCTION()
        }
        void TutorialSaysStopHighlightOverland(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:TutorialSaysStopHighlightOverland", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupOverlandTutorial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:SetupOverlandTutorial", 0)
            UE_CALL_FUNCTION()
        }
        void InEditorPostConstruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:InEditorPostConstruct", 0)
            UE_CALL_FUNCTION()
        }
        void ShowHogsmeadeButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:ShowHogsmeadeButton", 0)
            UE_CALL_FUNCTION()
        }
        void HideHogsmeadeButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:HideHogsmeadeButton", 0)
            UE_CALL_FUNCTION()
        }
        void ShowOverlandButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:ShowOverlandButton", 0)
            UE_CALL_FUNCTION()
        }
        void HideOverlandButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:HideOverlandButton", 0)
            UE_CALL_FUNCTION()
        }
        void MapMove_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:MapMove_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ZoomInPressed_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:ZoomInPressed_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ZoomInReleased_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:ZoomInReleased_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ZoomOutPressed_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:ZoomOutPressed_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ZoomOutReleased_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:ZoomOutReleased_Event", 0)
            UE_CALL_FUNCTION()
        }
        void SetParent(UUserWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisableHogsmeadeButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:DisableHogsmeadeButton", 0)
            UE_CALL_FUNCTION()
        }
        void DisableOverlandButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:DisableOverlandButton", 0)
            UE_CALL_FUNCTION()
        }
        void OnUpdateToolTip_Event(FMapToolTipData ToolTipData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:OnUpdateToolTip_Event", 440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, ToolTipData.InitialIconPosition, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UBeaconInfo*, ToolTipData.BeaconInfo, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AMapCursor*, ToolTipData.CursorWidget, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ToolTipData.Title, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ToolTipData.Region, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ToolTipData.Description, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FText, ToolTipData.Legend, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMissionLogData, ToolTipData.MissionData, 0x0, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ToolTipData.LevelRequirement, 0x0, 0x110)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMissionRewardData>, ToolTipData.MissionRewards, 0x0, 0x118)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EMapToolTipTypes, ToolTipData.Type, 0x0, 0x128)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ToolTipData.Distance, 0x0, 0x12C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ToolTipData.ShouldShowDistance, 0x0, 0x130)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EMapZoomTypes::Type>, ToolTipData.ZoomType, 0x0, 0x131)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ToolTipData.AvailableMissionsTitle, 0x0, 0x138)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ToolTipData.ShouldShowAvailableMissions, 0x0, 0x148)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FString>, ToolTipData.AvailableMissionNames, 0x0, 0x150)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FString>, ToolTipData.AvailableMissionIcons, 0x0, 0x160)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FLinearColor>, ToolTipData.AvailableMissionColors, 0x0, 0x170)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FRegionPopuplData>, ToolTipData.CollectionStats, 0x0, 0x180)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ToolTipData.EnemyLevelString, 0x0, 0x190)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ToolTipData.EnemyLevelMin, 0x0, 0x1A0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ToolTipData.EnemyLevelMax, 0x0, 0x1A4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FLegendItemData>, ToolTipData.ButtonLegends, 0x0, 0x1A8)
            UE_CALL_FUNCTION()
        }
        void WayPointSet_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:WayPointSet_Event", 0)
            UE_CALL_FUNCTION()
        }
        void WayPointUnset_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:WayPointUnset_Event", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_HogwartsMapScreen_HogsmeadeButton_K2Node_ComponentBoundEvent_0_OnMapsButtonHovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:BndEvt__UI_BP_HogwartsMapScreen_HogsmeadeButton_K2Node_ComponentBoundEvent_0_OnMapsButtonHovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_HogwartsMapScreen_OverlandButton_K2Node_ComponentBoundEvent_2_OnMapsButtonHovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:BndEvt__UI_BP_HogwartsMapScreen_OverlandButton_K2Node_ComponentBoundEvent_2_OnMapsButtonHovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void MapStart_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:MapStart_Event", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_HogwartsMapScreen_FastTravelList_K2Node_ComponentBoundEvent_4_OnFastTravelButtonHovered__DelegateSignature(UUI_BP_FastTravelButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:BndEvt__UI_BP_HogwartsMapScreen_FastTravelList_K2Node_ComponentBoundEvent_4_OnFastTravelButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_FastTravelButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void TierChanged_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:TierChanged_Event", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_HogwartsMapScreen_HogsmeadeButton_K2Node_ComponentBoundEvent_3_OnMapsButtonSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:BndEvt__UI_BP_HogwartsMapScreen_HogsmeadeButton_K2Node_ComponentBoundEvent_3_OnMapsButtonSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_HogwartsMapScreen_OverlandButton_K2Node_ComponentBoundEvent_1_OnMapsButtonSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:BndEvt__UI_BP_HogwartsMapScreen_OverlandButton_K2Node_ComponentBoundEvent_1_OnMapsButtonSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_HogwartsMapScreen(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:ExecuteUbergraph_UI_BP_HogwartsMapScreen", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuItemChanged__DelegateSignature(int32 ItemIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapScreen.UI_BP_HogwartsMapScreen_C:OnMenuItemChanged__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(ItemIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
