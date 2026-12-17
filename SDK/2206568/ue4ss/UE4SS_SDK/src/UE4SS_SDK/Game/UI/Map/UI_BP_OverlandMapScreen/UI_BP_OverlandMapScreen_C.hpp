#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapToolTipTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERegionType.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapToolTipData.hpp>
#include <UE4SS_SDK/Script/Phoenix/OverlandMapScreen.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class APhoenixMapRegion;
    class AUI_BP_MapRegion_C;
    class UCanvasPanel;
    class UImage;
    class UObject;
    class UOverlay;
    class URetainerBox;
    class UUI_BP_MapToolTip_C;
    class UUI_BP_MapsButton_C;
    class UUserWidget;
    class UWidgetAnimation;

    // Super Size: 0x4E0
    // Size: 0x7A8 (unaligned: 0x7A1, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_OverlandMapScreen_C : public WSDK::UOverlandMapScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x4E0
        UWidgetAnimation* ShowRegionInfo{}; // 0x4E8
        UWidgetAnimation* HideMapTooltipRight{}; // 0x4F0
        UWidgetAnimation* ShowMapTooltipRight{}; // 0x4F8
        UWidgetAnimation* HideMapTooltipLeft{}; // 0x500
        UWidgetAnimation* ShowMapTooltipLeft{}; // 0x508
        UCanvasPanel* blurPanel{}; // 0x510
        UCanvasPanel* CanvasPanel_0{}; // 0x518
        UImage* Cover{}; // 0x520
        UUI_BP_MapsButton_C* HogsmeadeButton{}; // 0x528
        UUI_BP_MapsButton_C* HogwartsButton{}; // 0x530
        URetainerBox* IconRetainer{}; // 0x538
        UUI_BP_MapToolTip_C* mapToolTip{}; // 0x540
        UOverlay* tooltipOverlay{}; // 0x548
        TArray<FString> LegendArray{}; // 0x550
        bool areDungeonReqsShowing{}; // 0x560
        EMapToolTipTypes ToolTipType{}; // 0x561
        uint8 padding_1[0x6]{}; // 0x562
        FMulticastScriptDelegate UpdateMapLegend{}; // 0x568
        UObject* MapIconHover{}; // 0x578
        FMulticastScriptDelegate OnMapInput{}; // 0x580
        int32 CurrentMenuIndex{}; // 0x590
        uint8 padding_2[0x4]{}; // 0x594
        TArray<FString> LocationNames{}; // 0x598
        FMulticastScriptDelegate OnMenuItemChanged{}; // 0x5A8
        bool isNavBarAnimating{}; // 0x5B8
        bool DownLastFrame_LeftStick{}; // 0x5B9
        bool IsOverlandMode{}; // 0x5BA
        bool IsFilterShowing{}; // 0x5BB
        float ZoomTimer{}; // 0x5BC
        float ZoomVal{}; // 0x5C0
        uint8 padding_3[0x4]{}; // 0x5C4
        UObject* MapIconModel{}; // 0x5C8
        FMapToolTipData ToolTipData{}; // 0x5D0
        bool isPopupShowing{}; // 0x788
        uint8 padding_4[0x7]{}; // 0x789
        UWidgetAnimation* TooltipIntroAnimation{}; // 0x790
        UWidgetAnimation* TooltipOutroAnimation{}; // 0x798
        bool isRegionInfoShowing{}; // 0x7A0

        // Functions.
        void GetAsyncWrapperRenderSize(FVector2D& RenderSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:GetAsyncWrapperRenderSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RenderSize, FVector2D, 0x0)
        }
        void AdjustTooltipForViewportWidth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:AdjustTooltipForViewportWidth", 0)
            UE_CALL_FUNCTION()
        }
        void MenuReadLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:MenuReadLegend", 0)
            UE_CALL_FUNCTION()
        }
        void SetTooltipAnimations(float CursorX)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:SetTooltipAnimations", 4)
            UE_COPY_PROPERTY_CUSTOM(CursorX, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMapLegend(FText NewLegendText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:Set Map Legend", 24)
            UE_COPY_PROPERTY_CUSTOM(NewLegendText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void ActivateMapBasedOnHover(bool& Activated)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:Activate Map Based On Hover", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Activated, bool, 0x0)
        }
        void SetFieldGuideLegend(TArray<FLegendItemData>& LegendItems)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:SetFieldGuideLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItems, TArray<FLegendItemData>, 0x0)
        }
        void TierHide(AUI_BP_MapRegion_C* Region, bool Visible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:TierHide", 9)
            UE_COPY_PROPERTY_CUSTOM(Region, AUI_BP_MapRegion_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetLegend(TArray<FLegendItemData>& LegendStrings)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:SetLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendStrings, TArray<FLegendItemData>, 0x0)
        }
        void SetCoverVisibilityAlpha_Event(float Alpha)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:SetCoverVisibilityAlpha_Event", 4)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void OnHovered_Event(FMapToolTipData ToolTipData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:OnHovered_Event", 440)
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
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:SetTipLegend_Event", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewLegend, FText, 0x0)
        }
        void MapChanged_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:MapChanged_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ExitMapScreen_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:ExitMapScreen_Event", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_HogwartsMapScreen_HogsmeadeButton_K2Node_ComponentBoundEvent_3_OnMapsButtonSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:BndEvt__UI_BP_HogwartsMapScreen_HogsmeadeButton_K2Node_ComponentBoundEvent_3_OnMapsButtonSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_OverlandMapScreen_HogwartsButton_K2Node_ComponentBoundEvent_0_OnMapsButtonSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:BndEvt__UI_BP_OverlandMapScreen_HogwartsButton_K2Node_ComponentBoundEvent_0_OnMapsButtonSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ShowHogwartsMissionsAvailable()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:ShowHogwartsMissionsAvailable", 0)
            UE_CALL_FUNCTION()
        }
        void ShowHogsmeadeMissionsAvailable()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:ShowHogsmeadeMissionsAvailable", 0)
            UE_CALL_FUNCTION()
        }
        void RegionHovered_Event(ERegionType MapRegion, int32 RegionIndex, UUserWidget* IconWidget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:RegionHovered_Event", 16)
            UE_COPY_PROPERTY_CUSTOM(MapRegion, ERegionType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RegionIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(IconWidget, UUserWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void MapMove_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:MapMove_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ZoomInPressed_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:ZoomInPressed_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ZoomInReleased_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:ZoomInReleased_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ZoomOutPressed_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:ZoomOutPressed_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ZoomOutReleased_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:ZoomOutReleased_Event", 0)
            UE_CALL_FUNCTION()
        }
        void DisableHogwartsButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:DisableHogwartsButton", 0)
            UE_CALL_FUNCTION()
        }
        void DisableHogsmeadeButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:DisableHogsmeadeButton", 0)
            UE_CALL_FUNCTION()
        }
        void OnUpdateToolTip_Event(FMapToolTipData ToolTipData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:OnUpdateToolTip_Event", 440)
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
        void BndEvt__UI_BP_OverlandMapScreen_HogsmeadeButton_K2Node_ComponentBoundEvent_1_OnMapsButtonHovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:BndEvt__UI_BP_OverlandMapScreen_HogsmeadeButton_K2Node_ComponentBoundEvent_1_OnMapsButtonHovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_OverlandMapScreen_HogwartsButton_K2Node_ComponentBoundEvent_2_OnMapsButtonHovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:BndEvt__UI_BP_OverlandMapScreen_HogwartsButton_K2Node_ComponentBoundEvent_2_OnMapsButtonHovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void WayPointSet_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:WayPointSet_Event", 0)
            UE_CALL_FUNCTION()
        }
        void WayPointUnset_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:WayPointUnset_Event", 0)
            UE_CALL_FUNCTION()
        }
        void RegionInfoUpdated_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:RegionInfoUpdated_Event", 0)
            UE_CALL_FUNCTION()
        }
        void SetLevelName_Event(FString& LevelName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:SetLevelName_Event", 16)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUnhovered_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:OnUnhovered_Event", 0)
            UE_CALL_FUNCTION()
        }
        void SetCoverVisibility_Event(bool Enable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:SetCoverVisibility_Event", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void TierChanged_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:TierChanged_Event", 0)
            UE_CALL_FUNCTION()
        }
        void Initialize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:Initialize", 0)
            UE_CALL_FUNCTION()
        }
        void RegionChange_Event(APhoenixMapRegion* regionActor, APhoenixMapRegion* subregionActor, bool noString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:RegionChange_Event", 17)
            UE_COPY_PROPERTY_CUSTOM(regionActor, APhoenixMapRegion*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(subregionActor, APhoenixMapRegion*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(noString, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetParent(UUserWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapStop_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:MapStop_Event", 0)
            UE_CALL_FUNCTION()
        }
        void MapStart_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:MapStart_Event", 0)
            UE_CALL_FUNCTION()
        }
        void InEditorPostConstruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:InEditorPostConstruct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_OverlandMapScreen(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:ExecuteUbergraph_UI_BP_OverlandMapScreen", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuItemChanged__DelegateSignature(int32 ItemIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:OnMenuItemChanged__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(ItemIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMapInput__DelegateSignature(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:OnMapInput__DelegateSignature", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateMapLegend__DelegateSignature(TArray<FString>& LegendArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_OverlandMapScreen.UI_BP_OverlandMapScreen_C:UpdateMapLegend__DelegateSignature", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendArray, TArray<FString>, 0x0)
        }
    };


}
