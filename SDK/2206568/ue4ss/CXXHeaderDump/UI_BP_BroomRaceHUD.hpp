#ifndef UE4SS_SDK_UI_BP_BroomRaceHUD_HPP
#define UE4SS_SDK_UI_BP_BroomRaceHUD_HPP

class UUI_BP_BroomRaceHUD_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* ShowTimeSummary;                                          // 0x0330 (size: 0x8)
    class UWidgetAnimation* ShowTimePenalty;                                          // 0x0338 (size: 0x8)
    class UWidgetAnimation* ShowGatesUI;                                              // 0x0340 (size: 0x8)
    class UWidgetAnimation* EndOfRaceTransition;                                      // 0x0348 (size: 0x8)
    class UWidgetAnimation* BubbleCountdownOn;                                        // 0x0350 (size: 0x8)
    class UWidgetAnimation* BRResultsPopupOff;                                        // 0x0358 (size: 0x8)
    class UWidgetAnimation* BRResultsPopupOn;                                         // 0x0360 (size: 0x8)
    class UWidgetAnimation* BestTimeResultsOff;                                       // 0x0368 (size: 0x8)
    class UWidgetAnimation* BestTimeResultsOn;                                        // 0x0370 (size: 0x8)
    class UPhoenixTextBlock* BestTimeAmount;                                          // 0x0378 (size: 0x8)
    class UPhoenixTextBlock* BestTimeNumber;                                          // 0x0380 (size: 0x8)
    class UPhoenixTextBlock* BestTimeResults;                                         // 0x0388 (size: 0x8)
    class UCanvasPanel* BestTimeResultsPopup;                                         // 0x0390 (size: 0x8)
    class UCanvasPanel* CountDownGroup;                                               // 0x0398 (size: 0x8)
    class UPhoenixTextBlock* CurrentGates;                                            // 0x03A0 (size: 0x8)
    class UOverlay* EndOfRaceBG;                                                      // 0x03A8 (size: 0x8)
    class UOverlay* EndOfRaceTimePanel;                                               // 0x03B0 (size: 0x8)
    class UOverlay* ExitLegendPanel;                                                  // 0x03B8 (size: 0x8)
    class UPhoenixTextBlock* PenaltyTimeHeader;                                       // 0x03C0 (size: 0x8)
    class UPhoenixTextBlock* PenaltyTimeText;                                         // 0x03C8 (size: 0x8)
    class UPhoenixImage* PhoenixImage_10;                                             // 0x03D0 (size: 0x8)
    class UPhoenixImage* PhoenixImage_251;                                            // 0x03D8 (size: 0x8)
    class UPhoenixTextBlock* PlayerTime;                                              // 0x03E0 (size: 0x8)
    class UPhoenixTextBlock* PlayerTimeResult;                                        // 0x03E8 (size: 0x8)
    class UPhoenixTextBlock* RawTimeText;                                             // 0x03F0 (size: 0x8)
    class UCanvasPanel* ResultsPopup;                                                 // 0x03F8 (size: 0x8)
    class UPhoenixTextBlock* TimePenaltyText;                                         // 0x0400 (size: 0x8)
    class UPhoenixTextBlock* TotalGates;                                              // 0x0408 (size: 0x8)
    class UPhoenixTextBlock* TotalTimeText;                                           // 0x0410 (size: 0x8)
    class UUI_BP_BroomHUD_C* UI_BP_BroomHUD;                                          // 0x0418 (size: 0x8)
    class UUI_BP_LegendItem_C* UI_BP_LegendItem;                                      // 0x0420 (size: 0x8)
    class ARace* RaceObj;                                                             // 0x0428 (size: 0x8)
    class AFlyingBroom* BroomObj;                                                     // 0x0430 (size: 0x8)
    int32 OutroType;                                                                  // 0x0438 (size: 0x4)
    int32 MissedGates;                                                                // 0x043C (size: 0x4)
    bool IsRaceComplete;                                                              // 0x0440 (size: 0x1)
    FHermesBPDelegateHandle OnCountdownBeginHandle;                                   // 0x0448 (size: 0x10)
    FHermesBPDelegateHandle CountdownUpdateHandle;                                    // 0x0458 (size: 0x10)
    FHermesBPDelegateHandle CountdownCompleteHandle;                                  // 0x0468 (size: 0x10)
    FHermesBPDelegateHandle GateHitHandle;                                            // 0x0478 (size: 0x10)
    FHermesBPDelegateHandle MissedGateHandle;                                         // 0x0488 (size: 0x10)
    FHermesBPDelegateHandle RaceFinishedHandle;                                       // 0x0498 (size: 0x10)
    FHermesBPDelegateHandle BoostHandle;                                              // 0x04A8 (size: 0x10)
    FHermesBPDelegateHandle BoostEndHandle;                                           // 0x04B8 (size: 0x10)
    FHermesBPDelegateHandle BoostGainStartHandle;                                     // 0x04C8 (size: 0x10)
    FHermesBPDelegateHandle BoostGainEndHandle;                                       // 0x04D8 (size: 0x10)
    FHermesBPDelegateHandle RaceAbandonedHandle;                                      // 0x04E8 (size: 0x10)
    class UPopupScreen* YesNoScreen;                                                  // 0x04F8 (size: 0x8)

    void ClearHUD();
    void ClearRaceInfo();
    void SetRaceInfo();
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void RaceComplete(bool Abandoned);
    void PlayCountdownAnim(int32 CountdownNum);
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void WidgetAnimationEvt_BestTimeResultsOn_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_BRResultsPopupOn_K2Node_WidgetAnimationEvent_1();
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void OnOutroEnded(const int32 OutroType);
    void WidgetAnimationEvt_ShowTimeSummary_K2Node_WidgetAnimationEvent_2();
    void Show();
    void Hide();
    void OnRaceCountdownBegin(const class UObject* Caller, int32 int);
    void OnRaceCountdownUpdate(const class UObject* Caller, int32 int);
    void OnRaceCountdownComplete(const class UObject* Caller, int32 int);
    void OnHitGate(const class UObject* Caller, int32 int);
    void OnMissedGatePenalty(const class UObject* Caller, int32 int);
    void OnRaceFinished(const class UObject* Caller);
    void HighBoostGainStart(const class UObject* Caller);
    void HighBoostGainEnd(const class UObject* Caller);
    void BroomBoost(const class UObject* Caller, const class AActor* Actor);
    void BroomBoostEnd(const class UObject* Caller, const class AActor* Actor);
    void OnRaceAbandoned(const class UObject* Caller);
    void PopupClosedEvent(class UPopupScreen* PopupScreen, int32 CompletionActionIndex);
    void ExecuteUbergraph_UI_BP_BroomRaceHUD(int32 EntryPoint);
}; // Size: 0x500

#endif
