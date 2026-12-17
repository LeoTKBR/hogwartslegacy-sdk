#ifndef UE4SS_SDK_UI_BP_MissionBanner_New_HPP
#define UE4SS_SDK_UI_BP_MissionBanner_New_HPP

class UUI_BP_MissionBanner_New_C : public UMissionBannerWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0530 (size: 0x8)
    class UWidgetAnimation* CollapseStepsDesc;                                        // 0x0538 (size: 0x8)
    class UWidgetAnimation* ExpandStepsDesc;                                          // 0x0540 (size: 0x8)
    class UWidgetAnimation* HideMissionAvailable;                                     // 0x0548 (size: 0x8)
    class UWidgetAnimation* ShowMissionAvailable;                                     // 0x0550 (size: 0x8)
    class UWidgetAnimation* HIdeFullBanner;                                           // 0x0558 (size: 0x8)
    class UWidgetAnimation* showFullBanner;                                           // 0x0560 (size: 0x8)
    class UWidgetAnimation* hideStepBanner;                                           // 0x0568 (size: 0x8)
    class UWidgetAnimation* showStepBanner;                                           // 0x0570 (size: 0x8)
    class UBorder* availableBanner;                                                   // 0x0578 (size: 0x8)
    class UScaleBox* bottomDividerBox;                                                // 0x0580 (size: 0x8)
    class UImage* currentMissionIcon;                                                 // 0x0588 (size: 0x8)
    class UScaleBox* dpadBracket;                                                     // 0x0590 (size: 0x8)
    class UExpandableArea* ExpandableDesc;                                            // 0x0598 (size: 0x8)
    class UUI_BP_LegendItem_C* ExpandLegend;                                          // 0x05A0 (size: 0x8)
    class UBorder* fullBanner;                                                        // 0x05A8 (size: 0x8)
    class UInvalidationBox* InvalidationBox_FullBanner;                               // 0x05B0 (size: 0x8)
    class UInvalidationBox* InvalidationBox_MissionCompleteBanner;                    // 0x05B8 (size: 0x8)
    class UScaleBox* kbmBracket;                                                      // 0x05C0 (size: 0x8)
    class UVerticalBox* mainVerticalBox;                                              // 0x05C8 (size: 0x8)
    class UUI_BP_MissionBannerCheckbox_C* missionBannerCheckbox;                      // 0x05D0 (size: 0x8)
    class UPhoenixTextBlock* MissionBannerHeaderText;                                 // 0x05D8 (size: 0x8)
    class UUI_BP_MissionCompleteBanner_C* MissionCompleteBanner;                      // 0x05E0 (size: 0x8)
    class UPhoenixRichTextBlock* MissionDesc_Text;                                    // 0x05E8 (size: 0x8)
    class UImage* MissionIcon;                                                        // 0x05F0 (size: 0x8)
    class UPhoenixTextBlock* MissionTitleText;                                        // 0x05F8 (size: 0x8)
    class UVerticalBox* ObjectiveList;                                                // 0x0600 (size: 0x8)
    class UBorder* stepBanner;                                                        // 0x0608 (size: 0x8)
    class UPhoenixTextBlock* StepTitleText;                                           // 0x0610 (size: 0x8)
    class UScaleBox* topDividerBox;                                                   // 0x0618 (size: 0x8)
    class UHorizontalBox* TQPrompt;                                                   // 0x0620 (size: 0x8)
    float StepBannerDuration;                                                         // 0x0628 (size: 0x4)
    float FullBannerDuration;                                                         // 0x062C (size: 0x4)
    TArray<UWidgetAnimation*> BannerAnimationQueue;                                   // 0x0630 (size: 0x10)
    TArray<float> BannerDelayQueue;                                                   // 0x0640 (size: 0x10)
    bool IsBannerAnimationPlaying;                                                    // 0x0650 (size: 0x1)
    float QueueCompleteDelay;                                                         // 0x0654 (size: 0x4)
    float FullBannerPreDelay;                                                         // 0x0658 (size: 0x4)
    TArray<UUserWidget*> OwnerQueue;                                                  // 0x0660 (size: 0x10)
    float MissionAvailableDuration;                                                   // 0x0670 (size: 0x4)
    TArray<FString> LastStepObjectives;                                               // 0x0678 (size: 0x10)
    bool DescExpanded;                                                                // 0x0688 (size: 0x1)
    float ExpandDelayDuration;                                                        // 0x068C (size: 0x4)
    float PositionY;                                                                  // 0x0690 (size: 0x4)
    class UUI_BP_MissionBannerCheckbox_C* CheckboxWidget;                             // 0x0698 (size: 0x8)

    void SequenceEvent__ENTRYPOINTUI_BP_MissionBanner_New_1();
    void SequenceEvent__ENTRYPOINTUI_BP_MissionBanner_New_0();
    void ToggleButtonBracket();
    void ToggleStepBannerExpand(bool Expand);
    void GetMissionIconName(FName MissionID, FString& IconName);
    void IsSameStepAsLast(TArray<FString>& objectiveText, bool& Same);
    void ProgressStepAnimQueue();
    void QueueStepAnimation(class UWidgetAnimation* NewAnimation, float PreAnimationDelay, class UUserWidget* AnimationOwner);
    void ShowBPMissionBanner(TEnumAsByte<BannerUpdateType> updateType, FName updateTitle, FName bannerText, FName bannerText2, bool bShowTrackMission, const TArray<FString>& objectiveText, const TArray<bool>& objectiveChecked, const TArray<bool>& objectiveCheckChanged, const TArray<int32>& objectiveRuntimeValue1, const TArray<int32>& objectiveRuntimeValue2);
    void ShowBPStepBanner(TEnumAsByte<BannerUpdateType> updateType, FName updateTitle, FName bannerText, FName bannerText2, bool bShowTrackMission, const TArray<FString>& objectiveText, const TArray<bool>& objectiveChecked, const TArray<bool>& objectiveCheckChanged, const TArray<int32>& objectiveRuntimeValue1, const TArray<int32>& objectiveRuntimeValue2, FString MissionDescription, FString MissionTypeIcon, FString MissionObjectiveIcon, const FLinearColor ObjectiveTintColor);
    void WidgetAnimationEvt_showFullBanner_K2Node_WidgetAnimationEvent_1();
    void WidgetAnimationEvt_HIdeFullBanner_K2Node_WidgetAnimationEvent_2();
    void WidgetAnimationEvt_showStepBanner_K2Node_WidgetAnimationEvent_4();
    void WidgetAnimationEvt_hideStepBanner_K2Node_WidgetAnimationEvent_5();
    void ShowBPCelebrationBanner(TEnumAsByte<BannerUpdateType> updateType, FName updateTitle, FName bannerText, FName bannerText2, bool bShowTrackMission, const TArray<FString>& objectiveText, const TArray<bool>& objectiveChecked, const TArray<bool>& objectiveCheckChanged, const TArray<int32>& objectiveRuntimeValue1, const TArray<int32>& objectiveRuntimeValue2);
    void ProcessNextBannerAnimation(class UWidgetAnimation* NextAnimation, float Delay, class UUserWidget* Owner);
    void HandleStepBannerQueueComplete();
    void LoadMissionSteps(const TArray<FString>& NewStepArray, const TArray<bool>& IsCheckedArray, const TArray<bool>& StateChangedArray, TArray<int32>& RuntimeValueArray1, const TArray<int32>& RuntimeValueArray2, FString ObjectiveIcon, FLinearColor IconTint);
    void CheckboxAnimComplete();
    void UpdateExistingStepBanner(const TArray<FString>& objectiveText, const TArray<bool>& objectiveChecked, const TArray<bool>& objectiveCheckChanged, const TArray<int32>& objectiveRuntimeValue1, const TArray<int32>& objectiveRuntimeValue2);
    void OnInitialized();
    void ShowMissionCompleteEvent();
    void HideMissionCompleteEvent();
    void WidgetAnimationEvt_ShowMissionAvailable_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_HideMissionAvailable_K2Node_WidgetAnimationEvent_3();
    void WidgetAnimationEvt_showFullBanner_K2Node_WidgetAnimationEvent_6();
    void WidgetAnimationEvt_showStepBanner_K2Node_WidgetAnimationEvent_7();
    void WidgetAnimationEvt_ShowMissionAvailable_K2Node_WidgetAnimationEvent_11();
    void ExpandSteps();
    void WidgetAnimationEvt_ExpandStepsDesc_K2Node_WidgetAnimationEvent_8();
    void Destruct();
    void Construct();
    void StartExpandHold();
    void CancelExpandHold();
    void RepositionAfterMinimapScaleAdjust(TEnumAsByte<EMiniMapSizeOption> MiniMapSize);
    void EventAdjustMinimapSize(const class UObject* Caller, float float);
    void UpdateColorBlindColors(FLinearColor ObjectiveTintColor);
    void RefreshButtonCallouts(const class UObject* Caller);
    void MissionCardLoaded(class UTexture2D* LoadedTexture, class UObject* CallbackParam);
    void ExecuteUbergraph_UI_BP_MissionBanner_New(int32 EntryPoint);
}; // Size: 0x6A0

#endif
