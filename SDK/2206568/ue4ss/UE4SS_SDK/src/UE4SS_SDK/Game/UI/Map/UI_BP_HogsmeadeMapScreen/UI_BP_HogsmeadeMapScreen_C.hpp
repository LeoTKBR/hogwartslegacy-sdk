#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapToolTipTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/HogsmeadeMapScreen.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapToolTipData.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class ULegendItem;
    class UObject;
    class URetainerBox;
    class UUI_BP_MapToolTip_C;
    class UUI_BP_MapsButton_C;
    class UUserWidget;
    class UWidgetAnimation;

    // Super Size: 0x4E0
    // Size: 0x5E0 (unaligned: 0x5E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_HogsmeadeMapScreen_C : public WSDK::UHogsmeadeMapScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x4E0
        UWidgetAnimation* HideMapTooltipRight{}; // 0x4E8
        UWidgetAnimation* ShowMapTooltipRight{}; // 0x4F0
        UWidgetAnimation* HideMapTooltipLeft{}; // 0x4F8
        UWidgetAnimation* ShowMapTooltipLeft{}; // 0x500
        UCanvasPanel* blurPanel{}; // 0x508
        UImage* Cover{}; // 0x510
        UUI_BP_MapsButton_C* HogwartsButton{}; // 0x518
        URetainerBox* IconRetainer{}; // 0x520
        UUI_BP_MapToolTip_C* mapToolTip{}; // 0x528
        UUI_BP_MapsButton_C* OverlandButton{}; // 0x530
        TArray<FString> LegendArray{}; // 0x538
        EMapToolTipTypes ToolTipType{}; // 0x548
        uint8 padding_1[0x7]{}; // 0x549
        FMulticastScriptDelegate UpdateMapLegend{}; // 0x550
        UObject* MapIconHover{}; // 0x560
        FMulticastScriptDelegate OnMapInput{}; // 0x568
        int32 CurrentMenuIndex{}; // 0x578
        uint8 padding_2[0x4]{}; // 0x57C
        FMulticastScriptDelegate OnMenuItemChanged{}; // 0x580
        float ZoomTimer{}; // 0x590
        float ZoomVal{}; // 0x594
        bool areDungeonReqsShowing{}; // 0x598
        uint8 padding_3[0x7]{}; // 0x599
        ULegendItem* Travel{}; // 0x5A0
        ULegendItem* Map{}; // 0x5A8
        ULegendItem* Extra{}; // 0x5B0
        UObject* MapIconModel{}; // 0x5B8
        UWidgetAnimation* TooltipIntroAnimation{}; // 0x5C0
        UWidgetAnimation* TooltipOutroAnimation{}; // 0x5C8
        FHermesBPDelegateHandle HogwartsButtonHighlightHandle{}; // 0x5D0

        // Functions.
        void GetAsyncWrapperRenderSize(FVector2D& RenderSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:GetAsyncWrapperRenderSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RenderSize, FVector2D, 0x0)
        }
        void AdjustForViewportWidth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:AdjustForViewportWidth", 0)
            UE_CALL_FUNCTION()
        }
        void MenuReadLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:MenuReadLegend", 0)
            UE_CALL_FUNCTION()
        }
        void SetTooltipAnimations(float CursorX)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:SetTooltipAnimations", 4)
            UE_COPY_PROPERTY_CUSTOM(CursorX, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void SetButtonPrompt(TArray<FLegendItemData>& NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:SetButtonPrompt", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam, TArray<FLegendItemData>, 0x0)
        }
        void MapStart_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:MapStart_Event", 0)
            UE_CALL_FUNCTION()
        }
        void MapStop_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:MapStop_Event", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetCoverVisibility_Event(bool Enable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:SetCoverVisibility_Event", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUnhovered_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:OnUnhovered_Event", 0)
            UE_CALL_FUNCTION()
        }
        void SetLegend(TArray<FLegendItemData>& LegendStrings)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:SetLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendStrings, TArray<FLegendItemData>, 0x0)
        }
        void TierChanged_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:TierChanged_Event", 0)
            UE_CALL_FUNCTION()
        }
        void SetCoverVisibilityAlpha_Event(float Alpha)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:SetCoverVisibilityAlpha_Event", 4)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void SetTipLegend_Event(FText& NewLegend)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:SetTipLegend_Event", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewLegend, FText, 0x0)
        }
        void BndEvt__UI_BP_HogsmeadeMapScreen_HogwartsButton_K2Node_ComponentBoundEvent_4_OnMapsButtonSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:BndEvt__UI_BP_HogsmeadeMapScreen_HogwartsButton_K2Node_ComponentBoundEvent_4_OnMapsButtonSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_HogsmeadeMapScreen_OverlandButton_K2Node_ComponentBoundEvent_5_OnMapsButtonSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:BndEvt__UI_BP_HogsmeadeMapScreen_OverlandButton_K2Node_ComponentBoundEvent_5_OnMapsButtonSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnHovered_Event(FMapToolTipData ToolTipData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:OnHovered_Event", 440)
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
        void MapChanged_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:MapChanged_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ExitMapScreen_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:ExitMapScreen_Event", 0)
            UE_CALL_FUNCTION()
        }
        void SetParent(UUserWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowHogwartsMissionsAvailable()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:ShowHogwartsMissionsAvailable", 0)
            UE_CALL_FUNCTION()
        }
        void ShowOverlandMissionsAvailable()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:ShowOverlandMissionsAvailable", 0)
            UE_CALL_FUNCTION()
        }
        void InEditorPostConstruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:InEditorPostConstruct", 0)
            UE_CALL_FUNCTION()
        }
        void MapMove_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:MapMove_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ZoomInPressed_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:ZoomInPressed_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ZoomInReleased_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:ZoomInReleased_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ZoomOutPressed_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:ZoomOutPressed_Event", 0)
            UE_CALL_FUNCTION()
        }
        void ZoomOutReleased_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:ZoomOutReleased_Event", 0)
            UE_CALL_FUNCTION()
        }
        void DisableOverlandButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:DisableOverlandButton", 0)
            UE_CALL_FUNCTION()
        }
        void DisableHogwartsButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:DisableHogwartsButton", 0)
            UE_CALL_FUNCTION()
        }
        void OnUpdateToolTip_Event(FMapToolTipData ToolTipData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:OnUpdateToolTip_Event", 440)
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
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:WayPointSet_Event", 0)
            UE_CALL_FUNCTION()
        }
        void WayPointUnset_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:WayPointUnset_Event", 0)
            UE_CALL_FUNCTION()
        }
        void Initialize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:Initialize", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_HogsmeadeMapScreen_OverlandButton_K2Node_ComponentBoundEvent_0_OnMapsButtonHovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:BndEvt__UI_BP_HogsmeadeMapScreen_OverlandButton_K2Node_ComponentBoundEvent_0_OnMapsButtonHovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_HogsmeadeMapScreen_HogwartsButton_K2Node_ComponentBoundEvent_1_OnMapsButtonHovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:BndEvt__UI_BP_HogsmeadeMapScreen_HogwartsButton_K2Node_ComponentBoundEvent_1_OnMapsButtonHovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void RegionInfoUpdated_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:RegionInfoUpdated_Event", 0)
            UE_CALL_FUNCTION()
        }
        void TutorialSaysStopHighlightHogwarts(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:TutorialSaysStopHighlightHogwarts", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupFastTravelTutorial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:SetupFastTravelTutorial", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_HogsmeadeMapScreen(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:ExecuteUbergraph_UI_BP_HogsmeadeMapScreen", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuItemChanged__DelegateSignature(int32 ItemIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:OnMenuItemChanged__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(ItemIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMapInput__DelegateSignature(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:OnMapInput__DelegateSignature", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateMapLegend__DelegateSignature(TArray<FString>& NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogsmeadeMapScreen.UI_BP_HogsmeadeMapScreen_C:UpdateMapLegend__DelegateSignature", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam, TArray<FString>, 0x0)
        }
    };


}
