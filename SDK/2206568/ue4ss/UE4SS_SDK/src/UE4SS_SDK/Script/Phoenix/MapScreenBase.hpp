#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapScreenMouseButtonID.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapZoomTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERegionType.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapScreenMouseButton.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapToolTipData.hpp>
#include <UE4SS_SDK/Script/Phoenix/TabPageWidget.hpp>
#include <UE4SS_SDK/Script/UMGFocus/UMGConsolidatedAxisInputData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AMapPawn;
    class UCanvasPanel;
    class UFastTravelList;
    class UMapBase;
    class UMapIcon;
    class UMapRegionInfoWidget;
    class UMapSubSystem;
    class UPhoenixTextBlock;
    class UToolTipPopoutWidget;
    class UUIManager;
    class UUserWidget;

    // Super Size: 0x3C8
    // Size: 0x4D8 (unaligned: 0x4D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMapScreenBase : public WSDK::UTabPageWidget
    {
    public:
        // Properties.
        UToolTipPopoutWidget* ToolTipPopup2{}; // 0x3C8
        UMapRegionInfoWidget* RegionInfoPopup{}; // 0x3D0
        UPhoenixTextBlock* DebugRegion{}; // 0x3D8
        AMapPawn* MapPawn{}; // 0x3E0
        UFastTravelList* FastTravelList{}; // 0x3E8
        UCanvasPanel* IconContainer{}; // 0x3F0
        uint8 padding_1[0xE0]{}; // 0x3F8

        // Functions.
        void ZoomOutReleased_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:ZoomOutReleased_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ZoomOutPressed_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:ZoomOutPressed_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ZoomInReleased_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:ZoomInReleased_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ZoomInPressed_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:ZoomInPressed_Event", 0)
            UE_CALL_FUNCTION()
        }
        void WayPointUnset_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:WayPointUnset_Event", 0)
            UE_CALL_FUNCTION()
        }
        void WayPointSet_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:WayPointSet_Event", 0)
            UE_CALL_FUNCTION()
        }
        void UnregisterBButton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:UnregisterBButton", 0)
            UE_CALL_FUNCTION()
        }
        void TierChanged_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:TierChanged_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ShowOverlandMissionsAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:ShowOverlandMissionsAvailable", 0)
            UE_CALL_FUNCTION()
        }
        void ShowHogwartsMissionsAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:ShowHogwartsMissionsAvailable", 0)
            UE_CALL_FUNCTION()
        }
        void ShowHogsmeadeMissionsAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:ShowHogsmeadeMissionsAvailable", 0)
            UE_CALL_FUNCTION()
        }
        void ShowFastTravelList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:ShowFastTravelList", 0)
            UE_CALL_FUNCTION()
        }
        void SetZoomType(TEnumAsByte<EMapZoomTypes::Type> ZoomType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:SetZoomType", 1)
            UE_COPY_PROPERTY_CUSTOM(ZoomType, TEnumAsByte<EMapZoomTypes::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTipLegend_Event(FText& NewLegend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:SetTipLegend_Event", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewLegend, FText, 0x0)
        }
        void SetPath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:SetPath", 0)
            UE_CALL_FUNCTION()
        }
        void SetMouseDelta(FVector2D Delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:SetMouseDelta", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Delta.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Delta.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetMapType(TEnumAsByte<EMapTypes::Type> MapType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:SetMapType", 1)
            UE_COPY_PROPERTY_CUSTOM(MapType, TEnumAsByte<EMapTypes::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLocationName_Event(FString& PrimarayLocationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:SetLocationName_Event", 16)
            UE_COPY_PROPERTY_CUSTOM(PrimarayLocationName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLevelName_Event(FString& LevelName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:SetLevelName_Event", 16)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLegendStrings(TArray<FLegendItemData>& LegendStrings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:SetLegendStrings", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendStrings, TArray<FLegendItemData>, 0x0)
        }
        void SetLegend(TArray<FLegendItemData>& LegendStrings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:SetLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendStrings, TArray<FLegendItemData>, 0x0)
        }
        void SetIsFilterShowing(bool ShowFilter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:SetIsFilterShowing", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowFilter, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIconContainerSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:SetIconContainerSize", 0)
            UE_CALL_FUNCTION()
        }
        void SetCoverVisibilityAlpha_Event(float Alpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:SetCoverVisibilityAlpha_Event", 4)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCoverVisibility_Event(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:SetCoverVisibility_Event", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCoverVisibility(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:SetCoverVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCoverAlpha(float Alpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:SetCoverAlpha", 4)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool ScreenHandleInput(FKey Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:ScreenHandleInput", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Input.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void RightMouseButtonReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:RightMouseButtonReleased", 0)
            UE_CALL_FUNCTION()
        }
        void RightMouseButtonPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:RightMouseButtonPressed", 0)
            UE_CALL_FUNCTION()
        }
        void RegisterBButton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:RegisterBButton", 0)
            UE_CALL_FUNCTION()
        }
        void RegionInfoUpdated_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:RegionInfoUpdated_Event", 0)
            UE_CALL_FUNCTION()
        }
        void RegionHovered_Event(ERegionType MapRegion, int32 RegionIndex, UUserWidget* IconWidget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:RegionHovered_Event", 16)
            UE_COPY_PROPERTY_CUSTOM(MapRegion, ERegionType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RegionIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(IconWidget, UUserWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void PlayIconBurst_Event(AActor* NiagaraActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:PlayIconBurst_Event", 8)
            UE_COPY_PROPERTY_CUSTOM(NiagaraActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayFanfare_Event(UMapIcon* Icon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:PlayFanfare_Event", 8)
            UE_COPY_PROPERTY_CUSTOM(Icon, UMapIcon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUpdateToolTip_Event(FMapToolTipData ToolTipData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:OnUpdateToolTip_Event", 440)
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
        void OnUnhovered_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:OnUnhovered_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnHovered_Event(FMapToolTipData ToolTipData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:OnHovered_Event", 440)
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
        bool MouseTimeGreaterThanClick(TEnumAsByte<EMapScreenMouseButtonID> buttonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:MouseTimeGreaterThanClick", 2)
            UE_COPY_PROPERTY_CUSTOM(buttonID, TEnumAsByte<EMapScreenMouseButtonID>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        void MiddleMouseButtonReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:MiddleMouseButtonReleased", 0)
            UE_CALL_FUNCTION()
        }
        void MiddleMouseButtonPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:MiddleMouseButtonPressed", 0)
            UE_CALL_FUNCTION()
        }
        void MapStop_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:MapStop_Event", 0)
            UE_CALL_FUNCTION()
        }
        void MapStart_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:MapStart_Event", 0)
            UE_CALL_FUNCTION()
        }
        void MapMove_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:MapMove_Event", 0)
            UE_CALL_FUNCTION()
        }
        void MapChanged_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:MapChanged_Event", 0)
            UE_CALL_FUNCTION()
        }
        void LockMapInput(bool Lock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:LockMapInput", 1)
            UE_COPY_PROPERTY_CUSTOM(Lock, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void LeftMouseButtonReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:LeftMouseButtonReleased", 0)
            UE_CALL_FUNCTION()
        }
        void LeftMouseButtonPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:LeftMouseButtonPressed", 0)
            UE_CALL_FUNCTION()
        }
        bool IsMouseButtonAClick(TEnumAsByte<EMapScreenMouseButtonID> buttonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:IsMouseButtonAClick", 2)
            UE_COPY_PROPERTY_CUSTOM(buttonID, TEnumAsByte<EMapScreenMouseButtonID>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsFastTravelListVisible()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:IsFastTravelListVisible", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAnyTutorialActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:IsAnyTutorialActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void IconShown_Event(UMapIcon* iconHidden)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:IconShown_Event", 8)
            UE_COPY_PROPERTY_CUSTOM(iconHidden, UMapIcon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void IconHidden_Event(UMapIcon* iconHidden)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:IconHidden_Event", 8)
            UE_COPY_PROPERTY_CUSTOM(iconHidden, UMapIcon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HitMapBounds_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:HitMapBounds_Event", 0)
            UE_CALL_FUNCTION()
        }
        void HideFastTravelList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:HideFastTravelList", 0)
            UE_CALL_FUNCTION()
        }
        float GetZoomInputDelta()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:GetZoomInputDelta", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetZoomFactor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:GetZoomFactor", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UUIManager* GetUIManager()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:GetUIManager", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUIManager*, 0x0)
        }
        TEnumAsByte<EMapZoomTypes::Type> GetTier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:GetTier", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EMapZoomTypes::Type>, 0x0)
        }
        float GetPressedButtonTime(TEnumAsByte<EMapScreenMouseButtonID> buttonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:GetPressedButtonTime", 8)
            UE_COPY_PROPERTY_CUSTOM(buttonID, TEnumAsByte<EMapScreenMouseButtonID>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        FVector2D GetMovementDelta()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:GetMovementDelta", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        FVector2D GetMouseDelta()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:GetMouseDelta", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        FMapScreenMouseButton GetMouseButtonInput(TEnumAsByte<EMapScreenMouseButtonID> buttonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:GetMouseButtonInput", 16)
            UE_COPY_PROPERTY_CUSTOM(buttonID, TEnumAsByte<EMapScreenMouseButtonID>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMapScreenMouseButton, 0x4)
        }
        TEnumAsByte<EMapTypes::Type> GetMapType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:GetMapType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EMapTypes::Type>, 0x0)
        }
        UMapSubSystem* GetMapSubSystem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:GetMapSubSystem", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapSubSystem*, 0x0)
        }
        UMapBase* GetMapBase()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:GetMapBase", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapBase*, 0x0)
        }
        bool GetIsMouseInScreen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:GetIsMouseInScreen", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetIsFilterShowing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:GetIsFilterShowing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FUMGConsolidatedAxisInputData GetInputAxisData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:GetInputAxisData", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FUMGConsolidatedAxisInputData, 0x0)
        }
        void ExitMapScreen_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:ExitMapScreen_Event", 0)
            UE_CALL_FUNCTION()
        }
        void DisableOverlandButton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:DisableOverlandButton", 0)
            UE_CALL_FUNCTION()
        }
        void DisableHogwartsButton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:DisableHogwartsButton", 0)
            UE_CALL_FUNCTION()
        }
        void DisableHogsmeadeButton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:DisableHogsmeadeButton", 0)
            UE_CALL_FUNCTION()
        }
        void ClearMouseButtons()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:ClearMouseButtons", 0)
            UE_CALL_FUNCTION()
        }
        void ClearMouseButton(TEnumAsByte<EMapScreenMouseButtonID> buttonID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapScreenBase:ClearMouseButton", 1)
            UE_COPY_PROPERTY_CUSTOM(buttonID, TEnumAsByte<EMapScreenMouseButtonID>, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
