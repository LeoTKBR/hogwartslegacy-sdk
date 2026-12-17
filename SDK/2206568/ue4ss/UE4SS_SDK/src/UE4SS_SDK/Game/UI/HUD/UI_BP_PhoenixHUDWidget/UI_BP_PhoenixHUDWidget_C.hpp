#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDifficulty.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIHealthBarType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExperienceChange.hpp>
#include <UE4SS_SDK/Script/Phoenix/MailEntry.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixHUDWidget.hpp>
#include <UE4SS_SDK/Script/Phoenix/TutorialLayoutData.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AFlyingBroom;
    class UAsyncLoadWrapper;
    class UCanvasPanel;
    class UCanvasPanelSlot;
    class UCreature_MountComponent;
    class UHUDCompassIcon;
    class UInvalidationBox;
    class UMissionBannerWidget;
    class UObject;
    class UScreen;
    class UUI_BP_ActionDiamondRing_C;
    class UUI_BP_ActionHUD_PC_C;
    class UUI_BP_AncientMagicCollectionHUD_C;
    class UUI_BP_AsyncLoadWrapper_C;
    class UUI_BP_BeaconHUDPanel_C;
    class UUI_BP_BroomHUD_C;
    class UUI_BP_BroomRaceHUD_C;
    class UUI_BP_ChallengeComplete_C;
    class UUI_BP_ChallengeHud_C;
    class UUI_BP_CombatBreakout_C;
    class UUI_BP_CombatParry_C;
    class UUI_BP_ComboHUD_C;
    class UUI_BP_CreatureNurturingHUD_Socket_C;
    class UUI_BP_DamageIndicators_C;
    class UUI_BP_DuelTechniques_C;
    class UUI_BP_ErrorMessage_C;
    class UUI_BP_FinisherMeter_C;
    class UUI_BP_HUDHint_C;
    class UUI_BP_HUD_BossMeter_C;
    class UUI_BP_LookAtWidget_C;
    class UUI_BP_MiniMap_C;
    class UUI_BP_MissionBanner_New_C;
    class UUI_BP_MountHUD_C;
    class UUI_BP_NPCHealthMeter_C;
    class UUI_BP_NoDismount_C;
    class UUI_BP_NoFlyHud_C;
    class UUI_BP_OutOfAreaNotification_C;
    class UUI_BP_OwlMailNotification_C;
    class UUI_BP_QuickHealthActions_C;
    class UUI_BP_QuickItemHUD_C;
    class UUI_BP_SavingIcon_C;
    class UUI_BP_SpecialChallengeNotification_C;
    class UUI_BP_TextNotificationPanel_C;
    class UUI_BP_UnreadMailIcon_C;
    class UUI_BP_VaseCounter_C;
    class UUI_BP_Wanted_C;
    class UUI_BP_XPMeter_C;
    class UUserWidget;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x310
    // Size: 0x530 (unaligned: 0x529, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_PhoenixHUDWidget_C : public WSDK::UPhoenixHUDWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x310
        UWidgetAnimation* FadeHUD{}; // 0x318
        UWidgetAnimation* BreakoutRingSuccess{}; // 0x320
        UWidgetAnimation* BreakoutRingFail{}; // 0x328
        UWidgetAnimation* SwapBreakoutButton{}; // 0x330
        UUI_BP_ActionDiamondRing_C* ActionRing{}; // 0x338
        UUI_BP_AncientMagicCollectionHUD_C* AncientMagicHud{}; // 0x340
        UUI_BP_AsyncLoadWrapper_C* AsyncCompanionLevelNotification{}; // 0x348
        UUI_BP_AsyncLoadWrapper_C* AsyncFastTravelUnlockedNotification{}; // 0x350
        UUI_BP_AsyncLoadWrapper_C* AsyncNotificationPanel{}; // 0x358
        UUI_BP_AsyncLoadWrapper_C* AsyncReticule{}; // 0x360
        UUI_BP_AsyncLoadWrapper_C* AsyncSpecialItemNotification{}; // 0x368
        UUI_BP_BeaconHUDPanel_C* BeaconHUDPanel{}; // 0x370
        UUI_BP_HUD_BossMeter_C* BossHealthMeter{}; // 0x378
        UUI_BP_ChallengeComplete_C* ChallengeCompleteNotification{}; // 0x380
        UUI_BP_ChallengeHud_C* ChallengeHud{}; // 0x388
        UUI_BP_CombatBreakout_C* CombatBreakout{}; // 0x390
        UUI_BP_CombatParry_C* CombatParry{}; // 0x398
        UUI_BP_ComboHUD_C* ComboHud{}; // 0x3A0
        UUI_BP_CreatureNurturingHUD_Socket_C* CreatureNurturingHUDSocket{}; // 0x3A8
        UUI_BP_DamageIndicators_C* DamageIndicators{}; // 0x3B0
        UUI_BP_DuelTechniques_C* DuelTechniquesHUD{}; // 0x3B8
        UUI_BP_FinisherMeter_C* FinisherMeter{}; // 0x3C0
        UWidgetSwitcher* HealthBarSwitcher{}; // 0x3C8
        UUI_BP_HUDHint_C* HintHud{}; // 0x3D0
        UUI_BP_LookAtWidget_C* LookAtWidget{}; // 0x3D8
        UCanvasPanel* MapSettingsElements{}; // 0x3E0
        UCanvasPanel* MeterSettingsElements{}; // 0x3E8
        UInvalidationBox* MeterSettingsInvalidationBox{}; // 0x3F0
        UUI_BP_MiniMap_C* Minimap{}; // 0x3F8
        UUI_BP_MountHUD_C* MountHud{}; // 0x400
        UUI_BP_NoDismount_C* NoDismountAllowedIcon{}; // 0x408
        UCanvasPanel* NoTickWhenHidden{}; // 0x410
        UUI_BP_NPCHealthMeter_C* NPCHealthMeter{}; // 0x418
        UUI_BP_OutOfAreaNotification_C* OutOfArea{}; // 0x420
        UUI_BP_OwlMailNotification_C* OwlMailNotification{}; // 0x428
        UUI_BP_ActionHUD_PC_C* PCActionRing{}; // 0x430
        UWidgetSwitcher* QuickActionsSwitcher{}; // 0x438
        UUI_BP_QuickHealthActions_C* QuickHealthActions{}; // 0x440
        UCanvasPanel* Root{}; // 0x448
        UUI_BP_SpecialChallengeNotification_C* SpecialChallengeNotification{}; // 0x450
        UCanvasPanel* SpellSettingsElements{}; // 0x458
        UInvalidationBox* SpellSettingsInvalidationBox{}; // 0x460
        UUI_BP_TextNotificationPanel_C* TextNotificationPanel{}; // 0x468
        UCanvasPanel* TickWhenHidden{}; // 0x470
        UUI_BP_BroomHUD_C* UI_BP_BroomHUD{}; // 0x478
        UUI_BP_BroomRaceHUD_C* UI_BP_BroomRaceHUD{}; // 0x480
        UUI_BP_ErrorMessage_C* UI_BP_ErrorMessage{}; // 0x488
        UUI_BP_MissionBanner_New_C* UI_BP_MissionBanner_New{}; // 0x490
        UUI_BP_NoFlyHud_C* UI_BP_NoFlyHud{}; // 0x498
        UUI_BP_QuickItemHUD_C* UI_BP_QuickItemHUD{}; // 0x4A0
        UUI_BP_SavingIcon_C* UI_BP_SavingIcon{}; // 0x4A8
        UUI_BP_UnreadMailIcon_C* UI_BP_UnreadMailIcon{}; // 0x4B0
        UUI_BP_VaseCounter_C* UI_BP_VaseCounter{}; // 0x4B8
        UUI_BP_Wanted_C* wanted{}; // 0x4C0
        UUI_BP_XPMeter_C* XpMeter{}; // 0x4C8
        AActor* TargetActor{}; // 0x4D0
        bool HasTarget{}; // 0x4D8
        uint8 padding_1[0x3]{}; // 0x4D9
        int32 Count{}; // 0x4DC
        FString Breakout_ButtonString{}; // 0x4E0
        int32 Breakout_String_randomINT{}; // 0x4F0
        bool BreakoutComplete{}; // 0x4F4
        bool RandomBreakout{}; // 0x4F5
        uint8 padding_2[0x2]{}; // 0x4F6
        TArray<FHermesBPDelegateHandle> HermesBindings{}; // 0x4F8
        FString ConjurationCategory{}; // 0x508
        EUIHealthBarType HealthBarType{}; // 0x518
        uint8 padding_3[0x7]{}; // 0x519
        UUI_BP_BroomRaceHUD_C* UIBPBroomRaceHUD{}; // 0x520
        EUIHealthBarType PreviousHealthBarType{}; // 0x528

        // Functions.
        void GetAsyncWrapperRenderSize(FVector2D& RenderSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:GetAsyncWrapperRenderSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RenderSize, FVector2D, 0x0)
        }
        void GameDifficultyChanged(EDifficulty NewDifficulty)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:GameDifficultyChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(NewDifficulty, EDifficulty, 0x0)
            UE_CALL_FUNCTION()
        }
        void TranslateBreakout()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:TranslateBreakout", 0)
            UE_CALL_FUNCTION()
        }
        void AddBeaconToHUD(UHUDCompassIcon* Beacon, UCanvasPanelSlot*& BeaconSlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:AddBeaconToHUD", 16)
            UE_COPY_PROPERTY_CUSTOM(Beacon, UHUDCompassIcon*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BeaconSlot, UCanvasPanelSlot*, 0x8)
        }
        UMissionBannerWidget* GetMissionBanner()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:GetMissionBanner", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMissionBannerWidget*, 0x0)
        }
        void UpdateQuickActionsHUD()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:UpdateQuickActionsHUD", 0)
            UE_CALL_FUNCTION()
        }
        void HasUnreadMailNotification(bool& bUnreadMail)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:HasUnreadMailNotification", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bUnreadMail, bool, 0x0)
        }
        void SetVisibilityPerWidget(bool ShouldShow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:SetVisibilityPerWidget", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AdjustHUDDisplayForDemoBuilds()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:AdjustHUDDisplayForDemoBuilds", 0)
            UE_CALL_FUNCTION()
        }
        void HandleSetElementVisibility(FString& ElementName, ESlateVisibility Visibility, UObject* Provider)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:HandleSetElementVisibility", 32)
            UE_COPY_PROPERTY_CUSTOM(ElementName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Visibility, ESlateVisibility, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x18)
            UE_CALL_FUNCTION()
        }
        UHUDCompassIcon* MakeBeaconIcon(FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:MakeBeaconIcon", 24)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UHUDCompassIcon*, 0x10)
        }
        void LayoutLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:LayoutLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void DisplayAutoSave()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:DisplayAutoSave", 0)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_BreakoutBottom_K2Node_GameLogicBoolResultEvent_3(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:GameLogicElementEvt_BreakoutBottom_K2Node_GameLogicBoolResultEvent_3", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_BreakoutLeft_K2Node_GameLogicBoolResultEvent_2(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:GameLogicElementEvt_BreakoutLeft_K2Node_GameLogicBoolResultEvent_2", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_BreakoutRight_K2Node_GameLogicBoolResultEvent_1(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:GameLogicElementEvt_BreakoutRight_K2Node_GameLogicBoolResultEvent_1", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_BreakoutTop_K2Node_GameLogicBoolResultEvent_0(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:GameLogicElementEvt_BreakoutTop_K2Node_GameLogicBoolResultEvent_0", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_34BC5BCD467F67EB9A5A9E95BA21BA69(UClass* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:OnLoaded_34BC5BCD467F67EB9A5A9E95BA21BA69", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
        void OnShowEnemyInfo(bool Show)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:OnShowEnemyInfo", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSetEnemyData(FName& Name, float pct)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:OnSetEnemyData", 12)
            UE_COPY_PROPERTY_CUSTOM(pct, float, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Name, FName, 0x0)
        }
        void ExperienceChangedBP(FExperienceChange ExperienceChangedData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:ExperienceChangedBP", 32)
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
        void OnSetHUDVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:OnSetHUDVisibility", 0)
            UE_CALL_FUNCTION()
        }
        void OnAddTextTickerNotification(FString& NotificationText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:OnAddTextTickerNotification", 16)
            UE_COPY_PROPERTY_CUSTOM(NotificationText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowConjurationUI(bool Show, int32 IntroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:ShowConjurationUI", 8)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void ShowTransformationUI(bool Show, int32 IntroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:ShowTransformationUI", 8)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void ShowCreatureNurturingHUD(bool Show)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:ShowCreatureNurturingHUD", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAddSpecialItemNotification(FString& Name, FString& IconName, int32 Count, FString& UnlockMessage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:OnAddSpecialItemNotification", 56)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(UnlockMessage, FString, 0x28)
            UE_CALL_FUNCTION()
        }
        void AncMag_Pickup(UObject* Caller, float Float)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:AncMag_Pickup", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Float, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void NurturingHUDSlideOutComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:NurturingHUDSlideOutComplete", 0)
            UE_CALL_FUNCTION()
        }
        void SetHudElementVisibility(FString& ElementName, ESlateVisibility NewVisibility, UObject* Provider)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:SetHudElementVisibility", 32)
            UE_COPY_PROPERTY_CUSTOM(ElementName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewVisibility, ESlateVisibility, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x18)
            UE_CALL_FUNCTION()
        }
        void CreatureFirstTimeCapture(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:CreatureFirstTimeCapture", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnAddCompanionLevelUpNotification(FString& CompanionName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:OnAddCompanionLevelUpNotification", 16)
            UE_COPY_PROPERTY_CUSTOM(CompanionName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideMountHUD()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:HideMountHUD", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__AsyncReticule_K2Node_ComponentBoundEvent_0_AsyncWrapperLoadComplete__DelegateSignature(UAsyncLoadWrapper* SelfReference)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:BndEvt__AsyncReticule_K2Node_ComponentBoundEvent_0_AsyncWrapperLoadComplete__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SelfReference, UAsyncLoadWrapper*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowMountHUD(UCreature_MountComponent* MountComponent, bool bIncludeCharge)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:ShowMountHUD", 9)
            UE_COPY_PROPERTY_CUSTOM(MountComponent, UCreature_MountComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeCharge, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCurrentTargetActor(AActor* Target, bool ShowName, bool ShowHealth)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:SetCurrentTargetActor", 10)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowName, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ShowHealth, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        void HideChallengeHUD(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:HideChallengeHUD", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AccessedTalentsPage(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:AccessedTalentsPage", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAndShowHintMessage(FString& HintKey, FTutorialLayoutData HintPositionData, bool bIgnoreShowTutorialElementsFlag, float MaxDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:SetAndShowHintMessage", 40)
            UE_COPY_PROPERTY_CUSTOM(HintKey, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, HintPositionData.Position, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, HintPositionData.Alignment, 0x10, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreShowTutorialElementsFlag, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(MaxDuration, float, 0x24)
            UE_CALL_FUNCTION()
        }
        void ClearHintMessage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:ClearHintMessage", 0)
            UE_CALL_FUNCTION()
        }
        void ConjurationScreenLoaded(UScreen* LoadedScreen)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:ConjurationScreenLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(LoadedScreen, UScreen*, 0x0)
            UE_CALL_FUNCTION()
        }
        void TogglePersistentStepBanner(bool IsPersistent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:TogglePersistentStepBanner", 1)
            UE_COPY_PROPERTY_CUSTOM(IsPersistent, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowBroomHUD(AFlyingBroom* BroomActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:ShowBroomHUD", 8)
            UE_COPY_PROPERTY_CUSTOM(BroomActor, AFlyingBroom*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideBroomHUD()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:HideBroomHUD", 0)
            UE_CALL_FUNCTION()
        }
        void SetConjurationCategory(UObject* Caller, FString& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:SetConjurationCategory", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowNoFlyHUD(FName& ErrorMessageKey)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:ShowNoFlyHUD", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ErrorMessageKey, FName, 0x0)
        }
        void HideNoFlyHUD()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:HideNoFlyHUD", 0)
            UE_CALL_FUNCTION()
        }
        void SetGlobalHudVisibility(bool ShouldShow, bool AllowTicking, bool ShouldAnimate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:SetGlobalHudVisibility", 3)
            UE_COPY_PROPERTY_CUSTOM(ShouldShow, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AllowTicking, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(ShouldAnimate, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void AnimateTrackingInfoWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:AnimateTrackingInfoWidget", 0)
            UE_CALL_FUNCTION()
        }
        void SyncSettingsVisibilities()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:SyncSettingsVisibilities", 0)
            UE_CALL_FUNCTION()
        }
        void ShowChallengeHUD(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:ShowChallengeHUD", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMailRecieved(FMailEntry Entry, int32 DisplayPriority)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:OnMailRecieved", 92)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Entry.m_sender, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Entry.m_mailKey, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Entry.m_bShouldAutoPlay, 0x0, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DisplayPriority, int32, 0x58)
            UE_CALL_FUNCTION()
        }
        void ShowLookAtCallout(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:ShowLookAtCallout", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReadActiveOwlMail()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:ReadActiveOwlMail", 0)
            UE_CALL_FUNCTION()
        }
        void ShowBroomRaceHUD()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:ShowBroomRaceHUD", 0)
            UE_CALL_FUNCTION()
        }
        void HideBroomRaceHUD()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:HideBroomRaceHUD", 0)
            UE_CALL_FUNCTION()
        }
        void ShowOutOfAreaAlert(FName Message, float InitialTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:ShowOutOfAreaAlert", 12)
            UE_COPY_PROPERTY_CUSTOM(Message, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InitialTime, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void HideOutOfAreaAlert()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:HideOutOfAreaAlert", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateOutOfAreaAlertTimer(float Time)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:UpdateOutOfAreaAlertTimer", 4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAddChallengeCompleteNotification(FName ChallengeID, FName ChallengeCategory, int32 CompletedLevel, int32 TotalLevels, int32 TotalInstancesForLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:OnAddChallengeCompleteNotification", 28)
            UE_COPY_PROPERTY_CUSTOM(ChallengeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChallengeCategory, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CompletedLevel, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TotalLevels, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(TotalInstancesForLevel, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnAddCollectionKnownNotification(FName CollectionItemID, FName CollectionCategory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:OnAddCollectionKnownNotification", 16)
            UE_COPY_PROPERTY_CUSTOM(CollectionItemID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CollectionCategory, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnAddCollectionObtainedNotification(FName CollectionItemID, FName CollectionCategory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:OnAddCollectionObtainedNotification", 16)
            UE_COPY_PROPERTY_CUSTOM(CollectionItemID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CollectionCategory, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnAddPickupNotification(FString& Name, FString& IconName, int32 Count, bool bSpecial, FName Variation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:OnAddPickupNotification", 48)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bSpecial, bool, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x28)
            UE_CALL_FUNCTION()
        }
        void OnAddChallengeUpdatedNotification(FName ChallengeID, FName ChallengeCategory, int32 CompletedAmt, int32 TotalRequired)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:OnAddChallengeUpdatedNotification", 24)
            UE_COPY_PROPERTY_CUSTOM(ChallengeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChallengeCategory, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CompletedAmt, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TotalRequired, int32, 0x14)
            UE_CALL_FUNCTION()
        }
        void Initialize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:Initialize", 0)
            UE_CALL_FUNCTION()
        }
        void SetParent(UUserWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InEditorPostConstruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:InEditorPostConstruct", 0)
            UE_CALL_FUNCTION()
        }
        void OnAddChallengeUnlockedNotification(FName ChallengeID, FName ChallengeCategory, int32 TotalRequired)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:OnAddChallengeUnlockedNotification", 20)
            UE_COPY_PROPERTY_CUSTOM(ChallengeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChallengeCategory, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TotalRequired, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void FadeOutNoTick()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:FadeOutNoTick", 0)
            UE_CALL_FUNCTION()
        }
        void FadeOutAllowTick()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:FadeOutAllowTick", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshButtonCallouts(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:RefreshButtonCallouts", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleMissionDetailsHold(bool IsHeld)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:ToggleMissionDetailsHold", 1)
            UE_COPY_PROPERTY_CUSTOM(IsHeld, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowNotificationsHUD()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:ShowNotificationsHUD", 0)
            UE_CALL_FUNCTION()
        }
        void HideNotificationsHUD()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:HideNotificationsHUD", 0)
            UE_CALL_FUNCTION()
        }
        void OnAddFastTravelUnlockedNotification(FString& Name, FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:OnAddFastTravelUnlockedNotification", 32)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void RemoveBeaconFromHUD(UHUDCompassIcon* Beacon)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:RemoveBeaconFromHUD", 8)
            UE_COPY_PROPERTY_CUSTOM(Beacon, UHUDCompassIcon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_PhoenixHUDWidget_UI_BP_QuickItemHUD_K2Node_ComponentBoundEvent_1_OnFocusPotionApplied__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:BndEvt__UI_BP_PhoenixHUDWidget_UI_BP_QuickItemHUD_K2Node_ComponentBoundEvent_1_OnFocusPotionApplied__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_PhoenixHUDWidget_UI_BP_QuickItemHUD_K2Node_ComponentBoundEvent_2_OnFocusPotionExpired__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:BndEvt__UI_BP_PhoenixHUDWidget_UI_BP_QuickItemHUD_K2Node_ComponentBoundEvent_2_OnFocusPotionExpired__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_PhoenixHUDWidget(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_PhoenixHUDWidget.UI_BP_PhoenixHUDWidget_C:ExecuteUbergraph_UI_BP_PhoenixHUDWidget", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
