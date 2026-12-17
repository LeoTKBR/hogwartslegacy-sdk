#ifndef UE4SS_SDK_UI_BP_TargetBlip_HPP
#define UE4SS_SDK_UI_BP_TargetBlip_HPP

class UUI_BP_TargetBlip_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* FadeFinisherOut;                                          // 0x02F0 (size: 0x8)
    class UWidgetAnimation* FadeFinisherIn;                                           // 0x02F8 (size: 0x8)
    class UWidgetAnimation* ShowFinisher;                                             // 0x0300 (size: 0x8)
    class UWidgetAnimation* ShowAlertMeter;                                           // 0x0308 (size: 0x8)
    class UWidgetAnimation* ShowDiscoveredIcon;                                       // 0x0310 (size: 0x8)
    class UImage* AlertBG;                                                            // 0x0318 (size: 0x8)
    class UImage* Burst;                                                              // 0x0320 (size: 0x8)
    class UImage* DiscoveredIcon;                                                     // 0x0328 (size: 0x8)
    class UImage* FadeDiamond;                                                        // 0x0330 (size: 0x8)
    class UCanvasPanel* FinisherOverlay;                                              // 0x0338 (size: 0x8)
    class UOverlay* Left_FinisherBumper;                                              // 0x0340 (size: 0x8)
    class UWidgetSwitcher* LeftSideSwitcher;                                          // 0x0348 (size: 0x8)
    class UImage* NPC_Alert;                                                          // 0x0350 (size: 0x8)
    class UImage* NPC_Alert_Fill;                                                     // 0x0358 (size: 0x8)
    class UCanvasPanel* NPC_AlertMeterGroup;                                          // 0x0360 (size: 0x8)
    class UCanvasPanel* NPC_DiscoveredIconGroup;                                      // 0x0368 (size: 0x8)
    class UOverlay* Overlay_KBM;                                                      // 0x0370 (size: 0x8)
    class UCanvasPanel* ResizeCanvas;                                                 // 0x0378 (size: 0x8)
    class UOverlay* Right_FinisherBumper;                                             // 0x0380 (size: 0x8)
    class UWidgetSwitcher* RightSideSwitcher;                                         // 0x0388 (size: 0x8)
    class UImage* TargetBlip;                                                         // 0x0390 (size: 0x8)
    class UOverlay* UsingKBM_Overlay;                                                 // 0x0398 (size: 0x8)
    class AActor* ParentActor;                                                        // 0x03A0 (size: 0x8)
    class UBP_EnemyAI_C* EnemyAIComponent;                                            // 0x03A8 (size: 0x8)
    ENPC_TargetAwareState AwareState;                                                 // 0x03B0 (size: 0x1)
    class UObjectStateInfo* ObjectStateInfo;                                          // 0x03B8 (size: 0x8)
    class UCallOutComponent* CallOutComponent;                                        // 0x03C0 (size: 0x8)
    bool WidgetSetupComplete;                                                         // 0x03C8 (size: 0x1)
    bool IsOffscreenWidget;                                                           // 0x03C9 (size: 0x1)
    bool FinisherState;                                                               // 0x03CA (size: 0x1)
    class ABiped_Player* Biped_Player;                                                // 0x03D0 (size: 0x8)
    bool HasOffscreenProxy;                                                           // 0x03D8 (size: 0x1)
    bool IsLastTarget;                                                                // 0x03D9 (size: 0x1)
    bool IsAnimating;                                                                 // 0x03DA (size: 0x1)

    void GetOffscreenIndicator();
    void GetOutroDuration(const int32 OutroType);
    void SequenceEvent__ENTRYPOINTUI_BP_TargetBlip_0();
    void UpdateFinisherCallout(bool VisibilityCheck);
    void UpdateFinisherText();
    void SetupBipedPlayer();
    void SetupCharacterBlip();
    void SetupCreatureBlip();
    void AlertAnimationFinished();
    void Callout_TargetSighted(class UObject* Object);
    void Callout_TargetLost(class UObject* Object);
    void SetMeterVisibility(bool Visible, bool FromUpdate);
    void AwareStateChangeHandler(ENPC_TargetAwareState AwareType);
    void AttackStateUpdate(bool Unblockable, bool Revealio, EEnemy_AttackThreatState AttackThreatState);
    void InitiateAlert();
    void AlertUpdate(FLinearColor Tint Color Specified Color, ESlateVisibility Visibility);
    void SenseFloatUpdate(float Sense);
    void AwareStateChange(ENPC_TargetAwareState AlertType, bool FromUpdate);
    void GameLogicElementEvt_CriticalHealthFinisherTargeting_K2Node_GameLogicBoolResultEvent_0(bool CachedResult);
    void AttackThreatDataChange(bool Revealio);
    void Construct();
    void SetIsOffscreenCallout(bool IsOffscreen);
    void AwareStateInfoChanged(bool bFromUpdate);
    void RefreshButtonCallouts(const class UObject* Caller);
    void UpdateFinisherState(bool NewState);
    void ShowWidget(bool Revealio);
    void SetHasOffscreenProxyActive(bool HasOffscreenProxy);
    void ShowButtonGraphicsFlagChanged(const class UObject* Caller, int32 int);
    void SetupWidget(class AActor* Parent, class UCallOutComponent* CallOutComponent);
    void RetargetSameEnemy();
    void UpdateCallOutUI(FName CharacterID, float BarPercent);
    void ExecuteUbergraph_UI_BP_TargetBlip(int32 EntryPoint);
}; // Size: 0x3DB

#endif
