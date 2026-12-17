#ifndef UE4SS_SDK_UI_BP_MapToolTip_HPP
#define UE4SS_SDK_UI_BP_MapToolTip_HPP

class UUI_BP_MapToolTip_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* TooltipLeft;                                              // 0x0330 (size: 0x8)
    class UWidgetAnimation* TooltipRight;                                             // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* availableMissionsText;                                   // 0x0340 (size: 0x8)
    class UVerticalBox* ContextActionBox;                                             // 0x0348 (size: 0x8)
    class UHorizontalBox* ExtraQuestBox;                                              // 0x0350 (size: 0x8)
    class UPhoenixTextBlock* ExtraQuestsPlus;                                         // 0x0358 (size: 0x8)
    class UPhoenixTextBlock* ExtraQuestsText;                                         // 0x0360 (size: 0x8)
    class UCanvasPanel* ItemDivider;                                                  // 0x0368 (size: 0x8)
    class UVerticalBox* ItemList;                                                     // 0x0370 (size: 0x8)
    class UVerticalBox* ItemsContainer;                                               // 0x0378 (size: 0x8)
    class UCanvasPanel* LevelReqPanel;                                                // 0x0380 (size: 0x8)
    class UPhoenixTextBlock* LevelText;                                               // 0x0388 (size: 0x8)
    class UImage* MapIcon;                                                            // 0x0390 (size: 0x8)
    class UImage* MapIcon_1;                                                          // 0x0398 (size: 0x8)
    class UVerticalBox* MissionAvailable;                                             // 0x03A0 (size: 0x8)
    class UVerticalBox* missionList;                                                  // 0x03A8 (size: 0x8)
    class UVerticalBox* MissionRewards;                                               // 0x03B0 (size: 0x8)
    class UPhoenixTextBlock* noSpellReqText;                                          // 0x03B8 (size: 0x8)
    class UPhoenixTextBlock* QuestNumber;                                             // 0x03C0 (size: 0x8)
    class UPhoenixTextBlock* RequiredLevel;                                           // 0x03C8 (size: 0x8)
    class UVerticalBox* requirementList;                                              // 0x03D0 (size: 0x8)
    class UPhoenixTextBlock* requirementTitle;                                        // 0x03D8 (size: 0x8)
    class UUI_BP_QuestReward_C* reward1;                                              // 0x03E0 (size: 0x8)
    class UUI_BP_QuestReward_C* reward2;                                              // 0x03E8 (size: 0x8)
    class UUI_BP_QuestReward_C* reward3;                                              // 0x03F0 (size: 0x8)
    class UPhoenixTextBlock* RewardsTitle;                                            // 0x03F8 (size: 0x8)
    class UUI_BP_QuestSpellRequirement_C* Spell1;                                     // 0x0400 (size: 0x8)
    class UUI_BP_QuestSpellRequirement_C* Spell2;                                     // 0x0408 (size: 0x8)
    class UVerticalBox* taskList;                                                     // 0x0410 (size: 0x8)
    class UScaleBox* titleDividerBox;                                                 // 0x0418 (size: 0x8)
    class UPhoenixRichTextBlock* tooltipDesc;                                         // 0x0420 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Tooltip_C* TooltipLegend;                          // 0x0428 (size: 0x8)
    class UOverlay* ToolTipLimits;                                                    // 0x0430 (size: 0x8)
    class UPhoenixTextBlock* tooltipTitle;                                            // 0x0438 (size: 0x8)
    class UUI_BP_AvailableMissionNote_C* UI_BP_AvailableMissionNote;                  // 0x0440 (size: 0x8)
    class UUI_BP_RegionInfoItem_C* UI_BP_RegionInfoItem;                              // 0x0448 (size: 0x8)
    class ULegendItem* legendItemMap;                                                 // 0x0450 (size: 0x8)
    class ULegendItem* legendItemTravel;                                              // 0x0458 (size: 0x8)
    class ULegendItem* legendItemExtra;                                               // 0x0460 (size: 0x8)
    class ULegendItem* legendItemPath;                                                // 0x0468 (size: 0x8)
    TArray<UUI_BP_QuestReward_C*> RewardArray;                                        // 0x0470 (size: 0x10)
    TArray<UUI_BP_RegionInfoItem_C*> ItemArray;                                       // 0x0480 (size: 0x10)
    TArray<UUI_BP_AvailableMissionNote_C*> MIssionNoteArray;                          // 0x0490 (size: 0x10)
    TArray<UUI_BP_QuestObjective_C*> CachedQuestObjectives;                           // 0x04A0 (size: 0x10)

    void SetMissionTasks(TArray<FTaskData>& MissionData);
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetItemData(TArray<FRegionPopuplData>& ItemData);
    void GetMissionLockedState(FString Prereq1, FString Prereq2, int32 CurrentMissionLevel, bool& MeetsLockRequirements);
    void GetMissionIcon(bool MeetsLockedReq, bool IsMain, bool IsAssignment, bool IsRelationship, FString& IconName);
    void ResetTooltip();
    void SetMissionRewards(TArray<FMissionRewardData>& MissionRewards);
    void SetMissionTitleAndDescription(FString MissionIcon, FString NewTitle, FString NewDescription, FString AlternateDesc, bool IsTrackedMission);
    void CheckPrerequisiteString(FString Prereq, bool& IsBroomOrSpell);
    void SetMissionPrereqs(FString PrereqID1, FString PrereqID2, bool& NoSpellReqs);
    void Set Available Missions Data(bool ShowAvailableMissions, FString NewTitle, TArray<FString>& AvailableMissionNames, TArray<FString>& AvailableMissionIcons, TArray<FLinearColor>& AvailableMissionColors);
    void SetTooltipTitleAndDescription(FString NewTitle, FString NewDesc, bool isVendor);
    void SetQuestLevel(int32 RequiredLevel, int32 SuggestedLevel, bool& NoLevelRequirement);
    void SetTooltipDataFromTipData(FMapToolTipData TipData);
    void SetTooltipLegend(TArray<FString>& LegendArray);
    void SetTooltipData(FString NewTitle, FString NewDescription, FText NewLegend, int32 LevelRequirement, bool ShowAvailableMissions, TArray<FString>& AvailableMissionNames, TArray<FString>& AvailableMissionIcons);
    void Construct();
    void FlipMapTooltipRight(const class UObject* Caller);
    void FlipMapTooltipLeft(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_MapToolTip(int32 EntryPoint);
}; // Size: 0x4B0

#endif
