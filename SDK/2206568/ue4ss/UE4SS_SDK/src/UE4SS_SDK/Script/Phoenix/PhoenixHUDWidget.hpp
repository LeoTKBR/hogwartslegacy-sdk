#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExperienceChange.hpp>
#include <UE4SS_SDK/Script/Phoenix/MailEntry.hpp>
#include <UE4SS_SDK/Script/Phoenix/TutorialLayoutData.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class AFlyingBroom;
    class UCanvasPanel;
    class UCanvasPanelSlot;
    class UComboHelperHud;
    class UCreature_MountComponent;
    class UHUDCompassIcon;
    class UMissionBannerWidget;
    class UObject;
    class UReticule;
    class UZoneNotification;

    // Super Size: 0x268
    // Size: 0x310 (unaligned: 0x310, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixHUDWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UCanvasPanel* LockOnReticlePanel{}; // 0x268
        UCanvasPanel* CapturingWidgetPanel{}; // 0x270
        UZoneNotification* HUD_ZoneNotification{}; // 0x278
        UComboHelperHud* ComboHelperHud{}; // 0x280
        UReticule* Reticule{}; // 0x288
        uint8 padding_1[0x4]{}; // 0x290
        int32 ConjurationIntroType{}; // 0x294
        int32 TransfigurationIntroType{}; // 0x298
        float BeaconMinVertElevationDistMeters{}; // 0x29C
        float BeaconMaxHorizElevationDistMeters{}; // 0x2A0
        float BeaconElevationBufferMeters{}; // 0x2A4
        float MinVisibleBeaconTextDistMeters{}; // 0x2A8
        uint8 padding_2[0x64]{}; // 0x2AC

        // Functions.
        bool WorldToViewport(FVector WorldPos, FVector2D& o_Point, bool LockToViewableSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:WorldToViewport", 22)
            UE_COPY_VECTOR(WorldPos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LockToViewableSpace, bool, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(o_Point, FVector2D, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x15)
        }
        void UpdateOutOfAreaAlertTimer(float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:UpdateOutOfAreaAlertTimer", 4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void TogglePersistentStepBanner(bool IsPersistent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:TogglePersistentStepBanner", 1)
            UE_COPY_PROPERTY_CUSTOM(IsPersistent, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleMissionDetailsHold(bool IsHeld)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:ToggleMissionDetailsHold", 1)
            UE_COPY_PROPERTY_CUSTOM(IsHeld, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SyncSettingsVisibilities()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:SyncSettingsVisibilities", 0)
            UE_CALL_FUNCTION()
        }
        void ShowZoneNotification(FName Header_Name, FName Label_Name, FName Image_Left, FName Image_Right, float duration_seconds, bool PlaySound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:ShowZoneNotification", 37)
            UE_COPY_PROPERTY_CUSTOM(Header_Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Label_Name, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Image_Left, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Image_Right, FName, 0x18)
            UE_COPY_PROPERTY_CUSTOM(duration_seconds, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(PlaySound, bool, 0x24)
            UE_CALL_FUNCTION()
        }
        void ShowTransformationUI(bool Show, int32 IntroType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:ShowTransformationUI", 8)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void ShowSpellBar(bool Show)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:ShowSpellBar", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowOutOfAreaAlert(FName Message, float InitialTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:ShowOutOfAreaAlert", 12)
            UE_COPY_PROPERTY_CUSTOM(Message, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InitialTime, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowNotificationsHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:ShowNotificationsHUD", 0)
            UE_CALL_FUNCTION()
        }
        void ShowNoFlyHUD(FName& ErrorMessageKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:ShowNoFlyHUD", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ErrorMessageKey, FName, 0x0)
        }
        void ShowMountHUD(UCreature_MountComponent* MountComponent, bool bIncludeCharge)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:ShowMountHUD", 9)
            UE_COPY_PROPERTY_CUSTOM(MountComponent, UCreature_MountComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeCharge, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowCreatureNurturingHUD(bool Show)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:ShowCreatureNurturingHUD", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowCreatureCaptureHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:ShowCreatureCaptureHUD", 0)
            UE_CALL_FUNCTION()
        }
        void ShowConjurationUI(bool Show, int32 IntroType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:ShowConjurationUI", 8)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void ShowBroomRaceHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:ShowBroomRaceHUD", 0)
            UE_CALL_FUNCTION()
        }
        void ShowBroomHUD(AFlyingBroom* BroomActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:ShowBroomHUD", 8)
            UE_COPY_PROPERTY_CUSTOM(BroomActor, AFlyingBroom*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHudElementVisibility(FString& ElementName, ESlateVisibility NewVisibility, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:SetHudElementVisibility", 32)
            UE_COPY_PROPERTY_CUSTOM(ElementName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewVisibility, ESlateVisibility, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetGlobalHudVisibility(bool ShouldShow, bool AllowTicking, bool ShouldAnimate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:SetGlobalHudVisibility", 3)
            UE_COPY_PROPERTY_CUSTOM(ShouldShow, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AllowTicking, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(ShouldAnimate, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetCurrentTargetActor(AActor* Target, bool ShowName, bool ShowHealth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:SetCurrentTargetActor", 10)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowName, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ShowHealth, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        void SetAndShowHintMessage(FString& HintKey, FTutorialLayoutData HintPositionData, bool bIgnoreShowTutorialElementsFlag, float MaxDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:SetAndShowHintMessage", 40)
            UE_COPY_PROPERTY_CUSTOM(HintKey, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, HintPositionData.Position, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, HintPositionData.Alignment, 0x10, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreShowTutorialElementsFlag, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(MaxDuration, float, 0x24)
            UE_CALL_FUNCTION()
        }
        void RemoveBeaconFromHUD(UHUDCompassIcon* Beacon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:RemoveBeaconFromHUD", 8)
            UE_COPY_PROPERTY_CUSTOM(Beacon, UHUDCompassIcon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReadActiveOwlMail()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:ReadActiveOwlMail", 0)
            UE_CALL_FUNCTION()
        }
        void OverrideSpellBar()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:OverrideSpellBar", 0)
            UE_CALL_FUNCTION()
        }
        void OnShowSpellBar(bool Show)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:OnShowSpellBar", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnShowEnemyInfo(bool Show)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:OnShowEnemyInfo", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSetHUDVisibility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:OnSetHUDVisibility", 0)
            UE_CALL_FUNCTION()
        }
        void OnSetEnemyData(FName& Name, float pct)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:OnSetEnemyData", 12)
            UE_COPY_PROPERTY_CUSTOM(pct, float, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Name, FName, 0x0)
        }
        void OnMailRecieved(FMailEntry Entry, int32 DisplayPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:OnMailRecieved", 92)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Entry.m_sender, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Entry.m_mailKey, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Entry.m_bShouldAutoPlay, 0x0, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DisplayPriority, int32, 0x58)
            UE_CALL_FUNCTION()
        }
        void OnAddTextTickerNotification(FString& NotificationText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:OnAddTextTickerNotification", 16)
            UE_COPY_PROPERTY_CUSTOM(NotificationText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAddSpecialItemNotification(FString& Name, FString& IconName, int32 Count, FString& UnlockMessage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:OnAddSpecialItemNotification", 56)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(UnlockMessage, FString, 0x28)
            UE_CALL_FUNCTION()
        }
        void OnAddPickupNotification(FString& Name, FString& IconName, int32 Count, bool bSpecial, FName Variation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:OnAddPickupNotification", 48)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bSpecial, bool, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x28)
            UE_CALL_FUNCTION()
        }
        void OnAddFastTravelUnlockedNotification(FString& Name, FString& IconName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:OnAddFastTravelUnlockedNotification", 32)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnAddCompanionLevelUpNotification(FString& CompanionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:OnAddCompanionLevelUpNotification", 16)
            UE_COPY_PROPERTY_CUSTOM(CompanionName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAddCollectionObtainedNotification(FName CollectionItemID, FName CollectionCategory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:OnAddCollectionObtainedNotification", 16)
            UE_COPY_PROPERTY_CUSTOM(CollectionItemID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CollectionCategory, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnAddCollectionKnownNotification(FName CollectionItemID, FName CollectionCategory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:OnAddCollectionKnownNotification", 16)
            UE_COPY_PROPERTY_CUSTOM(CollectionItemID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CollectionCategory, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnAddChallengeUpdatedNotification(FName ChallengeID, FName ChallengeCategory, int32 CompletedAmt, int32 TotalRequired)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:OnAddChallengeUpdatedNotification", 24)
            UE_COPY_PROPERTY_CUSTOM(ChallengeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChallengeCategory, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CompletedAmt, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TotalRequired, int32, 0x14)
            UE_CALL_FUNCTION()
        }
        void OnAddChallengeUnlockedNotification(FName ChallengeID, FName ChallengeCategory, int32 TotalRequired)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:OnAddChallengeUnlockedNotification", 20)
            UE_COPY_PROPERTY_CUSTOM(ChallengeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChallengeCategory, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TotalRequired, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnAddChallengeCompleteNotification(FName ChallengeID, FName ChallengeCategory, int32 CompletedLevel, int32 TotalLevels, int32 TotalInstancesForLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:OnAddChallengeCompleteNotification", 28)
            UE_COPY_PROPERTY_CUSTOM(ChallengeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChallengeCategory, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CompletedLevel, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TotalLevels, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(TotalInstancesForLevel, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        UHUDCompassIcon* MakeBeaconIcon(FString& IconName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:MakeBeaconIcon", 24)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UHUDCompassIcon*, 0x10)
        }
        void HideZoneNotification()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:HideZoneNotification", 0)
            UE_CALL_FUNCTION()
        }
        void HideOutOfAreaAlert()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:HideOutOfAreaAlert", 0)
            UE_CALL_FUNCTION()
        }
        void HideNotificationsHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:HideNotificationsHUD", 0)
            UE_CALL_FUNCTION()
        }
        void HideNoFlyHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:HideNoFlyHUD", 0)
            UE_CALL_FUNCTION()
        }
        void HideMountHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:HideMountHUD", 0)
            UE_CALL_FUNCTION()
        }
        void HideCreatureCaptureHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:HideCreatureCaptureHUD", 0)
            UE_CALL_FUNCTION()
        }
        void HideBroomRaceHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:HideBroomRaceHUD", 0)
            UE_CALL_FUNCTION()
        }
        void HideBroomHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:HideBroomHUD", 0)
            UE_CALL_FUNCTION()
        }
        UMissionBannerWidget* GetMissionBanner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:GetMissionBanner", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMissionBannerWidget*, 0x0)
        }
        void ExperienceChangedBP(FExperienceChange ExperienceChangedData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:ExperienceChangedBP", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ExperienceChangedData.ExperiencePoints, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ExperienceChangedData.ExperienceLevelStartPoints, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ExperienceChangedData.ExperienceLevelEndPoints, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ExperienceChangedData.ExperienceLevel, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ExperienceChangedData.ExperienceLevelChanged, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ExperienceChangedData.PreviousExperiencePoints, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ExperienceChangedData.PreviousExperienceLevelStartPoint, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ExperienceChangedData.PreviousExperienceLevelEndPoints, 0x0, 0x1C)
            UE_CALL_FUNCTION()
        }
        void ClearSpellBarOverride()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:ClearSpellBarOverride", 0)
            UE_CALL_FUNCTION()
        }
        void ClearHintMessage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:ClearHintMessage", 0)
            UE_CALL_FUNCTION()
        }
        void AnimateTrackingInfoWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:AnimateTrackingInfoWidget", 0)
            UE_CALL_FUNCTION()
        }
        void AddSpecialItemNotification(FString& Name, FString& IconName, int32 Count, FString& UnlockMessage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:AddSpecialItemNotification", 56)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(UnlockMessage, FString, 0x28)
            UE_CALL_FUNCTION()
        }
        void AddFastTravelUnlockedNotification(FString& Site, FString& IconName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:AddFastTravelUnlockedNotification", 32)
            UE_COPY_PROPERTY_CUSTOM(Site, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void AddCompanionLevelUpNotification(UObject* i_caller, FString& CompanionName, int32 Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:AddCompanionLevelUpNotification", 28)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompanionName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void AddCollectionNotification(FString& Name, FString& IconName, int32 Count, bool bSpecial, FName Variation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:AddCollectionNotification", 48)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bSpecial, bool, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x28)
            UE_CALL_FUNCTION()
        }
        void AddBeaconToHUD(UHUDCompassIcon* Beacon, UCanvasPanelSlot*& BeaconSlot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUDWidget:AddBeaconToHUD", 16)
            UE_COPY_PROPERTY_CUSTOM(Beacon, UHUDCompassIcon*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BeaconSlot, UCanvasPanelSlot*, 0x8)
        }
    };


}
