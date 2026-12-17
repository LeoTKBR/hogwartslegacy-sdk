#ifndef UE4SS_SDK_UI_BP_InteractBlip_HPP
#define UE4SS_SDK_UI_BP_InteractBlip_HPP

class UUI_BP_InteractBlip_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* FadeintoInteract;                                         // 0x02F0 (size: 0x8)
    class UPhoenixRichTextBlock* ActionText;                                          // 0x02F8 (size: 0x8)
    class UCanvasPanel* Blip;                                                         // 0x0300 (size: 0x8)
    class UPhoenixRichTextBlock* ButtonCallout;                                       // 0x0308 (size: 0x8)
    class UCanvasPanel* ButtonPrompt;                                                 // 0x0310 (size: 0x8)
    class UPhoenixTextBlock* descriptionText;                                         // 0x0318 (size: 0x8)
    class UImage* LockBG;                                                             // 0x0320 (size: 0x8)
    class UCanvasPanel* Meter;                                                        // 0x0328 (size: 0x8)
    class UImage* meterBar;                                                           // 0x0330 (size: 0x8)
    class UImage* MissionImage;                                                       // 0x0338 (size: 0x8)
    class UCanvasPanel* NoMeterButton;                                                // 0x0340 (size: 0x8)
    class UScaleBox* seperator;                                                       // 0x0348 (size: 0x8)
    class UCanvasPanel* SquareMeter;                                                  // 0x0350 (size: 0x8)
    class UImage* squareMeterBar_1;                                                   // 0x0358 (size: 0x8)
    class UImage* TargetBlip;                                                         // 0x0360 (size: 0x8)
    class UImage* TrackBorder;                                                        // 0x0368 (size: 0x8)
    class AActor* ParentActor;                                                        // 0x0370 (size: 0x8)
    class UBP_EnemyAI_C* EnemyAIComponent;                                            // 0x0378 (size: 0x8)
    class UObjectStateInfo* ObjectStateInfo;                                          // 0x0380 (size: 0x8)
    bool Finisher;                                                                    // 0x0388 (size: 0x1)
    class UCallOutComponent* CallOutComponent;                                        // 0x0390 (size: 0x8)
    class ABiped_Player* PlayerPawn;                                                  // 0x0398 (size: 0x8)
    bool InteractHeld;                                                                // 0x03A0 (size: 0x1)
    float ChargeTime;                                                                 // 0x03A4 (size: 0x4)
    float HeldTime;                                                                   // 0x03A8 (size: 0x4)
    float FadeSpeed;                                                                  // 0x03AC (size: 0x4)
    FHermesBPDelegateHandle InteractButtonPressedHandle;                              // 0x03B0 (size: 0x10)
    FHermesBPDelegateHandle InteractCancelledHandle;                                  // 0x03C0 (size: 0x10)
    FHermesBPDelegateHandle RefreshCalloutsHandle;                                    // 0x03D0 (size: 0x10)
    FHermesBPDelegateHandle ShowButtonsFlagChangedHandle;                             // 0x03E0 (size: 0x10)
    bool CachedButtonInfoResult;                                                      // 0x03F0 (size: 0x1)

    void GetOffscreenIndicator();
    void GetOutroDuration(const int32 OutroType);
    void DefferedShowButtonInfo();
    void SetTrackBorderIcon(class UTexture2D* LoadedTex, class UObject* CallbackObj);
    void MeterVisibility(class UCognitionStimuliSourceComponent* CogStimSource);
    void ShowingKeyboard(bool& Result);
    void ShowButtonInfo(bool Condition);
    void GetTextColor(class UCognitionStimuliSourceComponent* CognitionStimuliSourceComponent);
    void MissionIcon();
    void ResetMeterBar();
    void ActionSetup();
    void GameLogicElementEvt_InteractButtonWatcher_Prompt_K2Node_GameLogicBoolResultEvent_0(bool CachedResult);
    void UpdateCallOutUI(FName CharacterID, float BarPercent);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void SetupWidget(class AActor* Parent, class UCallOutComponent* CallOutComponent);
    void Construct();
    void Destruct();
    void ShowWidget(bool Revealio);
    void InteractionButtonPressed(const class UObject* Caller);
    void InteractionCancelled(const class UObject* Caller);
    void SetIsOffscreenCallout(bool IsOffscreen);
    void SetHasOffscreenProxyActive(bool HasOffscreenProxy);
    void AwareStateInfoChanged(bool bFromUpdate);
    void AttackThreatDataChange(bool Revealio);
    void RefreshButtonCallouts(const class UObject* Caller);
    void BeaconChanged();
    void ShowButtonGraphicsFlagChanged(const class UObject* Caller, int32 int);
    void ExecuteUbergraph_UI_BP_InteractBlip(int32 EntryPoint);
}; // Size: 0x3F1

#endif
