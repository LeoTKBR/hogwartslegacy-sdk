#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/BannerUpdateType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMiniMapSizeOption.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionBannerWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBorder;
    class UExpandableArea;
    class UHorizontalBox;
    class UImage;
    class UInvalidationBox;
    class UObject;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UScaleBox;
    class UTexture2D;
    class UUI_BP_LegendItem_C;
    class UUI_BP_MissionBannerCheckbox_C;
    class UUI_BP_MissionCompleteBanner_C;
    class UUserWidget;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x530
    // Size: 0x6A0 (unaligned: 0x6A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MissionBanner_New_C : public WSDK::UMissionBannerWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x530
        UWidgetAnimation* CollapseStepsDesc{}; // 0x538
        UWidgetAnimation* ExpandStepsDesc{}; // 0x540
        UWidgetAnimation* HideMissionAvailable{}; // 0x548
        UWidgetAnimation* ShowMissionAvailable{}; // 0x550
        UWidgetAnimation* HIdeFullBanner{}; // 0x558
        UWidgetAnimation* showFullBanner{}; // 0x560
        UWidgetAnimation* hideStepBanner{}; // 0x568
        UWidgetAnimation* showStepBanner{}; // 0x570
        UBorder* availableBanner{}; // 0x578
        UScaleBox* bottomDividerBox{}; // 0x580
        UImage* currentMissionIcon{}; // 0x588
        UScaleBox* dpadBracket{}; // 0x590
        UExpandableArea* ExpandableDesc{}; // 0x598
        UUI_BP_LegendItem_C* ExpandLegend{}; // 0x5A0
        UBorder* fullBanner{}; // 0x5A8
        UInvalidationBox* InvalidationBox_FullBanner{}; // 0x5B0
        UInvalidationBox* InvalidationBox_MissionCompleteBanner{}; // 0x5B8
        UScaleBox* kbmBracket{}; // 0x5C0
        UVerticalBox* mainVerticalBox{}; // 0x5C8
        UUI_BP_MissionBannerCheckbox_C* missionBannerCheckbox{}; // 0x5D0
        UPhoenixTextBlock* MissionBannerHeaderText{}; // 0x5D8
        UUI_BP_MissionCompleteBanner_C* MissionCompleteBanner{}; // 0x5E0
        UPhoenixRichTextBlock* MissionDesc_Text{}; // 0x5E8
        UImage* MissionIcon{}; // 0x5F0
        UPhoenixTextBlock* MissionTitleText{}; // 0x5F8
        UVerticalBox* ObjectiveList{}; // 0x600
        UBorder* stepBanner{}; // 0x608
        UPhoenixTextBlock* StepTitleText{}; // 0x610
        UScaleBox* topDividerBox{}; // 0x618
        UHorizontalBox* TQPrompt{}; // 0x620
        float StepBannerDuration{}; // 0x628
        float FullBannerDuration{}; // 0x62C
        TArray<UWidgetAnimation*> BannerAnimationQueue{}; // 0x630
        TArray<float> BannerDelayQueue{}; // 0x640
        bool IsBannerAnimationPlaying{}; // 0x650
        uint8 padding_1[0x3]{}; // 0x651
        float QueueCompleteDelay{}; // 0x654
        float FullBannerPreDelay{}; // 0x658
        uint8 padding_2[0x4]{}; // 0x65C
        TArray<UUserWidget*> OwnerQueue{}; // 0x660
        float MissionAvailableDuration{}; // 0x670
        uint8 padding_3[0x4]{}; // 0x674
        TArray<FString> LastStepObjectives{}; // 0x678
        bool DescExpanded{}; // 0x688
        uint8 padding_4[0x3]{}; // 0x689
        float ExpandDelayDuration{}; // 0x68C
        float PositionY{}; // 0x690
        uint8 padding_5[0x4]{}; // 0x694
        UUI_BP_MissionBannerCheckbox_C* CheckboxWidget{}; // 0x698

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_MissionBanner_New_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:SequenceEvent__ENTRYPOINTUI_BP_MissionBanner_New_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_MissionBanner_New_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:SequenceEvent__ENTRYPOINTUI_BP_MissionBanner_New_0", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleButtonBracket()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:ToggleButtonBracket", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleStepBannerExpand(bool Expand)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:ToggleStepBannerExpand", 1)
            UE_COPY_PROPERTY_CUSTOM(Expand, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetMissionIconName(FName MissionID, FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:GetMissionIconName", 24)
            UE_COPY_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconName, FString, 0x8)
        }
        void IsSameStepAsLast(TArray<FString>& objectiveText, bool& Same)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:IsSameStepAsLast", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveText, TArray<FString>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Same, bool, 0x10)
        }
        void ProgressStepAnimQueue()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:ProgressStepAnimQueue", 0)
            UE_CALL_FUNCTION()
        }
        void QueueStepAnimation(UWidgetAnimation* NewAnimation, float PreAnimationDelay, UUserWidget* AnimationOwner)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:QueueStepAnimation", 24)
            UE_COPY_PROPERTY_CUSTOM(NewAnimation, UWidgetAnimation*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PreAnimationDelay, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AnimationOwner, UUserWidget*, 0x10)
            UE_CALL_FUNCTION()
        }
        void ShowBPMissionBanner(TEnumAsByte<BannerUpdateType> updateType, FName updateTitle, FName bannerText, FName bannerText2, bool bShowTrackMission, TArray<FString>& objectiveText, TArray<bool>& objectiveChecked, TArray<bool>& objectiveCheckChanged, TArray<int32>& objectiveRuntimeValue1, TArray<int32>& objectiveRuntimeValue2)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:ShowBPMissionBanner", 112)
            UE_COPY_PROPERTY_CUSTOM(updateType, TEnumAsByte<BannerUpdateType>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(updateTitle, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bannerText, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bannerText2, FName, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bShowTrackMission, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveText, TArray<FString>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveChecked, TArray<bool>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveCheckChanged, TArray<bool>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveRuntimeValue1, TArray<int32>, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveRuntimeValue2, TArray<int32>, 0x60)
        }
        void ShowBPStepBanner(TEnumAsByte<BannerUpdateType> updateType, FName updateTitle, FName bannerText, FName bannerText2, bool bShowTrackMission, TArray<FString>& objectiveText, TArray<bool>& objectiveChecked, TArray<bool>& objectiveCheckChanged, TArray<int32>& objectiveRuntimeValue1, TArray<int32>& objectiveRuntimeValue2, FString& MissionDescription, FString& MissionTypeIcon, FString& MissionObjectiveIcon, FLinearColor ObjectiveTintColor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:ShowBPStepBanner", 176)
            UE_COPY_PROPERTY_CUSTOM(updateType, TEnumAsByte<BannerUpdateType>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(updateTitle, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bannerText, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bannerText2, FName, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bShowTrackMission, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(MissionDescription, FString, 0x70)
            UE_COPY_PROPERTY_CUSTOM(MissionTypeIcon, FString, 0x80)
            UE_COPY_PROPERTY_CUSTOM(MissionObjectiveIcon, FString, 0x90)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectiveTintColor.R, 0xA0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectiveTintColor.G, 0xA0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectiveTintColor.b, 0xA0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectiveTintColor.A, 0xA0, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveText, TArray<FString>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveChecked, TArray<bool>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveCheckChanged, TArray<bool>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveRuntimeValue1, TArray<int32>, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveRuntimeValue2, TArray<int32>, 0x60)
        }
        void WidgetAnimationEvt_showFullBanner_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:WidgetAnimationEvt_showFullBanner_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_HIdeFullBanner_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:WidgetAnimationEvt_HIdeFullBanner_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_showStepBanner_K2Node_WidgetAnimationEvent_4()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:WidgetAnimationEvt_showStepBanner_K2Node_WidgetAnimationEvent_4", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_hideStepBanner_K2Node_WidgetAnimationEvent_5()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:WidgetAnimationEvt_hideStepBanner_K2Node_WidgetAnimationEvent_5", 0)
            UE_CALL_FUNCTION()
        }
        void ShowBPCelebrationBanner(TEnumAsByte<BannerUpdateType> updateType, FName updateTitle, FName bannerText, FName bannerText2, bool bShowTrackMission, TArray<FString>& objectiveText, TArray<bool>& objectiveChecked, TArray<bool>& objectiveCheckChanged, TArray<int32>& objectiveRuntimeValue1, TArray<int32>& objectiveRuntimeValue2)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:ShowBPCelebrationBanner", 112)
            UE_COPY_PROPERTY_CUSTOM(updateType, TEnumAsByte<BannerUpdateType>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(updateTitle, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bannerText, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bannerText2, FName, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bShowTrackMission, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveText, TArray<FString>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveChecked, TArray<bool>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveCheckChanged, TArray<bool>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveRuntimeValue1, TArray<int32>, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveRuntimeValue2, TArray<int32>, 0x60)
        }
        void ProcessNextBannerAnimation(UWidgetAnimation* NextAnimation, float Delay, UUserWidget* Owner)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:ProcessNextBannerAnimation", 24)
            UE_COPY_PROPERTY_CUSTOM(NextAnimation, UWidgetAnimation*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Delay, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Owner, UUserWidget*, 0x10)
            UE_CALL_FUNCTION()
        }
        void HandleStepBannerQueueComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:HandleStepBannerQueueComplete", 0)
            UE_CALL_FUNCTION()
        }
        void LoadMissionSteps(TArray<FString>& NewStepArray, TArray<bool>& IsCheckedArray, TArray<bool>& StateChangedArray, TArray<int32>& RuntimeValueArray1, TArray<int32>& RuntimeValueArray2, FString& ObjectiveIcon, FLinearColor IconTint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:LoadMissionSteps", 112)
            UE_COPY_PROPERTY_CUSTOM(ObjectiveIcon, FString, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, IconTint.R, 0x60, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, IconTint.G, 0x60, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, IconTint.b, 0x60, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, IconTint.A, 0x60, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewStepArray, TArray<FString>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(IsCheckedArray, TArray<bool>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(StateChangedArray, TArray<bool>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeValueArray1, TArray<int32>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(RuntimeValueArray2, TArray<int32>, 0x40)
        }
        void CheckboxAnimComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:CheckboxAnimComplete", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateExistingStepBanner(TArray<FString>& objectiveText, TArray<bool>& objectiveChecked, TArray<bool>& objectiveCheckChanged, TArray<int32>& objectiveRuntimeValue1, TArray<int32>& objectiveRuntimeValue2)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:UpdateExistingStepBanner", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveText, TArray<FString>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveChecked, TArray<bool>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveCheckChanged, TArray<bool>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveRuntimeValue1, TArray<int32>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveRuntimeValue2, TArray<int32>, 0x40)
        }
        void OnInitialized()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:OnInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void ShowMissionCompleteEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:ShowMissionCompleteEvent", 0)
            UE_CALL_FUNCTION()
        }
        void HideMissionCompleteEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:HideMissionCompleteEvent", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_ShowMissionAvailable_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:WidgetAnimationEvt_ShowMissionAvailable_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_HideMissionAvailable_K2Node_WidgetAnimationEvent_3()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:WidgetAnimationEvt_HideMissionAvailable_K2Node_WidgetAnimationEvent_3", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_showFullBanner_K2Node_WidgetAnimationEvent_6()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:WidgetAnimationEvt_showFullBanner_K2Node_WidgetAnimationEvent_6", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_showStepBanner_K2Node_WidgetAnimationEvent_7()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:WidgetAnimationEvt_showStepBanner_K2Node_WidgetAnimationEvent_7", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_ShowMissionAvailable_K2Node_WidgetAnimationEvent_11()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:WidgetAnimationEvt_ShowMissionAvailable_K2Node_WidgetAnimationEvent_11", 0)
            UE_CALL_FUNCTION()
        }
        void ExpandSteps()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:ExpandSteps", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_ExpandStepsDesc_K2Node_WidgetAnimationEvent_8()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:WidgetAnimationEvt_ExpandStepsDesc_K2Node_WidgetAnimationEvent_8", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void StartExpandHold()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:StartExpandHold", 0)
            UE_CALL_FUNCTION()
        }
        void CancelExpandHold()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:CancelExpandHold", 0)
            UE_CALL_FUNCTION()
        }
        void RepositionAfterMinimapScaleAdjust(TEnumAsByte<EMiniMapSizeOption> MiniMapSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:RepositionAfterMinimapScaleAdjust", 1)
            UE_COPY_PROPERTY_CUSTOM(MiniMapSize, TEnumAsByte<EMiniMapSizeOption>, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventAdjustMinimapSize(UObject* Caller, float Float)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:EventAdjustMinimapSize", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Float, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateColorBlindColors(FLinearColor ObjectiveTintColor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:UpdateColorBlindColors", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectiveTintColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectiveTintColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectiveTintColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectiveTintColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void RefreshButtonCallouts(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:RefreshButtonCallouts", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MissionCardLoaded(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:MissionCardLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MissionBanner_New(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionBanner_New.UI_BP_MissionBanner_New_C:ExecuteUbergraph_UI_BP_MissionBanner_New", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
