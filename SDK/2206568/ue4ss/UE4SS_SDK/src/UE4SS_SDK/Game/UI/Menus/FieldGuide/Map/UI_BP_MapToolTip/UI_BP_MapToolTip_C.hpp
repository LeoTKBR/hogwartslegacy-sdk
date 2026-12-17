#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapToolTipData.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionRewardData.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/Phoenix/RegionPopuplData.hpp>
#include <UE4SS_SDK/Script/Phoenix/TaskData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UHorizontalBox;
    class UImage;
    class ULegendItem;
    class UObject;
    class UOverlay;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UScaleBox;
    class UUI_BP_AvailableMissionNote_C;
    class UUI_BP_Legend_Horizontal_Tooltip_C;
    class UUI_BP_QuestObjective_C;
    class UUI_BP_QuestReward_C;
    class UUI_BP_QuestSpellRequirement_C;
    class UUI_BP_RegionInfoItem_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x4B0 (unaligned: 0x4B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MapToolTip_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* TooltipLeft{}; // 0x330
        UWidgetAnimation* TooltipRight{}; // 0x338
        UPhoenixTextBlock* availableMissionsText{}; // 0x340
        UVerticalBox* ContextActionBox{}; // 0x348
        UHorizontalBox* ExtraQuestBox{}; // 0x350
        UPhoenixTextBlock* ExtraQuestsPlus{}; // 0x358
        UPhoenixTextBlock* ExtraQuestsText{}; // 0x360
        UCanvasPanel* ItemDivider{}; // 0x368
        UVerticalBox* ItemList{}; // 0x370
        UVerticalBox* ItemsContainer{}; // 0x378
        UCanvasPanel* LevelReqPanel{}; // 0x380
        UPhoenixTextBlock* LevelText{}; // 0x388
        UImage* MapIcon{}; // 0x390
        UImage* MapIcon_1{}; // 0x398
        UVerticalBox* MissionAvailable{}; // 0x3A0
        UVerticalBox* missionList{}; // 0x3A8
        UVerticalBox* MissionRewards{}; // 0x3B0
        UPhoenixTextBlock* noSpellReqText{}; // 0x3B8
        UPhoenixTextBlock* QuestNumber{}; // 0x3C0
        UPhoenixTextBlock* RequiredLevel{}; // 0x3C8
        UVerticalBox* requirementList{}; // 0x3D0
        UPhoenixTextBlock* requirementTitle{}; // 0x3D8
        UUI_BP_QuestReward_C* reward1{}; // 0x3E0
        UUI_BP_QuestReward_C* reward2{}; // 0x3E8
        UUI_BP_QuestReward_C* reward3{}; // 0x3F0
        UPhoenixTextBlock* RewardsTitle{}; // 0x3F8
        UUI_BP_QuestSpellRequirement_C* Spell1{}; // 0x400
        UUI_BP_QuestSpellRequirement_C* Spell2{}; // 0x408
        UVerticalBox* taskList{}; // 0x410
        UScaleBox* titleDividerBox{}; // 0x418
        UPhoenixRichTextBlock* tooltipDesc{}; // 0x420
        UUI_BP_Legend_Horizontal_Tooltip_C* TooltipLegend{}; // 0x428
        UOverlay* ToolTipLimits{}; // 0x430
        UPhoenixTextBlock* tooltipTitle{}; // 0x438
        UUI_BP_AvailableMissionNote_C* UI_BP_AvailableMissionNote{}; // 0x440
        UUI_BP_RegionInfoItem_C* UI_BP_RegionInfoItem{}; // 0x448
        ULegendItem* legendItemMap{}; // 0x450
        ULegendItem* legendItemTravel{}; // 0x458
        ULegendItem* legendItemExtra{}; // 0x460
        ULegendItem* legendItemPath{}; // 0x468
        TArray<UUI_BP_QuestReward_C*> RewardArray{}; // 0x470
        TArray<UUI_BP_RegionInfoItem_C*> ItemArray{}; // 0x480
        TArray<UUI_BP_AvailableMissionNote_C*> MIssionNoteArray{}; // 0x490
        TArray<UUI_BP_QuestObjective_C*> CachedQuestObjectives{}; // 0x4A0

        // Functions.
        void SetMissionTasks(TArray<FTaskData>& MissionData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:SetMissionTasks", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MissionData, TArray<FTaskData>, 0x0)
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetItemData(TArray<FRegionPopuplData>& ItemData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:SetItemData", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemData, TArray<FRegionPopuplData>, 0x0)
        }
        void GetMissionLockedState(FString& Prereq1, FString& Prereq2, int32 CurrentMissionLevel, bool& MeetsLockRequirements)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:GetMissionLockedState", 37)
            UE_COPY_PROPERTY_CUSTOM(Prereq1, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Prereq2, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(CurrentMissionLevel, int32, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MeetsLockRequirements, bool, 0x24)
        }
        void GetMissionIcon(bool MeetsLockedReq, bool IsMain, bool IsAssignment, bool IsRelationship, FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:GetMissionIcon", 24)
            UE_COPY_PROPERTY_CUSTOM(MeetsLockedReq, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsMain, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(IsAssignment, bool, 0x2)
            UE_COPY_PROPERTY_CUSTOM(IsRelationship, bool, 0x3)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconName, FString, 0x8)
        }
        void ResetTooltip()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:ResetTooltip", 0)
            UE_CALL_FUNCTION()
        }
        void SetMissionRewards(TArray<FMissionRewardData>& MissionRewards)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:SetMissionRewards", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MissionRewards, TArray<FMissionRewardData>, 0x0)
        }
        void SetMissionTitleAndDescription(FString& MissionIcon, FString& NewTitle, FString& NewDescription, FString& AlternateDesc, bool IsTrackedMission)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:SetMissionTitleAndDescription", 65)
            UE_COPY_PROPERTY_CUSTOM(MissionIcon, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewTitle, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(NewDescription, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(AlternateDesc, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(IsTrackedMission, bool, 0x40)
            UE_CALL_FUNCTION()
        }
        void CheckPrerequisiteString(FString& Prereq, bool& IsBroomOrSpell)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:CheckPrerequisiteString", 17)
            UE_COPY_PROPERTY_CUSTOM(Prereq, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsBroomOrSpell, bool, 0x10)
        }
        void SetMissionPrereqs(FString& PrereqID1, FString& PrereqID2, bool& NoSpellReqs)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:SetMissionPrereqs", 33)
            UE_COPY_PROPERTY_CUSTOM(PrereqID1, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PrereqID2, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NoSpellReqs, bool, 0x20)
        }
        void SetAvailableMissionsData(bool ShowAvailableMissions, FString& NewTitle, TArray<FString>& AvailableMissionNames, TArray<FString>& AvailableMissionIcons, TArray<FLinearColor>& AvailableMissionColors)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:Set Available Missions Data", 72)
            UE_COPY_PROPERTY_CUSTOM(ShowAvailableMissions, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewTitle, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AvailableMissionNames, TArray<FString>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(AvailableMissionIcons, TArray<FString>, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(AvailableMissionColors, TArray<FLinearColor>, 0x38)
        }
        void SetTooltipTitleAndDescription(FString& NewTitle, FString& NewDesc, bool isVendor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:SetTooltipTitleAndDescription", 33)
            UE_COPY_PROPERTY_CUSTOM(NewTitle, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewDesc, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(isVendor, bool, 0x20)
            UE_CALL_FUNCTION()
        }
        void SetQuestLevel(int32 RequiredLevel, int32 SuggestedLevel, bool& NoLevelRequirement)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:SetQuestLevel", 9)
            UE_COPY_PROPERTY_CUSTOM(RequiredLevel, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SuggestedLevel, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NoLevelRequirement, bool, 0x8)
        }
        void SetTooltipDataFromTipData(FMapToolTipData TipData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:SetTooltipDataFromTipData", 440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, TipData.InitialIconPosition, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UBeaconInfo*, TipData.BeaconInfo, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AMapCursor*, TipData.CursorWidget, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, TipData.Title, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, TipData.Region, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, TipData.Description, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FText, TipData.Legend, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMissionLogData, TipData.MissionData, 0x0, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TipData.LevelRequirement, 0x0, 0x110)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMissionRewardData>, TipData.MissionRewards, 0x0, 0x118)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EMapToolTipTypes, TipData.Type, 0x0, 0x128)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TipData.Distance, 0x0, 0x12C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, TipData.ShouldShowDistance, 0x0, 0x130)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EMapZoomTypes::Type>, TipData.ZoomType, 0x0, 0x131)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, TipData.AvailableMissionsTitle, 0x0, 0x138)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, TipData.ShouldShowAvailableMissions, 0x0, 0x148)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FString>, TipData.AvailableMissionNames, 0x0, 0x150)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FString>, TipData.AvailableMissionIcons, 0x0, 0x160)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FLinearColor>, TipData.AvailableMissionColors, 0x0, 0x170)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FRegionPopuplData>, TipData.CollectionStats, 0x0, 0x180)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, TipData.EnemyLevelString, 0x0, 0x190)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TipData.EnemyLevelMin, 0x0, 0x1A0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TipData.EnemyLevelMax, 0x0, 0x1A4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FLegendItemData>, TipData.ButtonLegends, 0x0, 0x1A8)
            UE_CALL_FUNCTION()
        }
        void SetTooltipLegend(TArray<FString>& LegendArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:SetTooltipLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendArray, TArray<FString>, 0x0)
        }
        void SetTooltipData(FString& NewTitle, FString& NewDescription, FText NewLegend, int32 LevelRequirement, bool ShowAvailableMissions, TArray<FString>& AvailableMissionNames, TArray<FString>& AvailableMissionIcons)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:SetTooltipData", 96)
            UE_COPY_PROPERTY_CUSTOM(NewTitle, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewDescription, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(NewLegend, FText, 0x20)
            UE_COPY_PROPERTY_CUSTOM(LevelRequirement, int32, 0x38)
            UE_COPY_PROPERTY_CUSTOM(ShowAvailableMissions, bool, 0x3C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AvailableMissionNames, TArray<FString>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(AvailableMissionIcons, TArray<FString>, 0x50)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void FlipMapTooltipRight(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:FlipMapTooltipRight", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FlipMapTooltipLeft(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:FlipMapTooltipLeft", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MapToolTip(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapToolTip.UI_BP_MapToolTip_C:ExecuteUbergraph_UI_BP_MapToolTip", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
