#ifndef UE4SS_SDK_UI_BP_Reticule_HPP
#define UE4SS_SDK_UI_BP_Reticule_HPP

class UUI_BP_Reticule_C : public UReticule
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03C8 (size: 0x8)
    class UWidgetAnimation* FadeAimRing;                                              // 0x03D0 (size: 0x8)
    class UWidgetAnimation* FadeDotSkin;                                              // 0x03D8 (size: 0x8)
    class UWidgetAnimation* PulsePrimary;                                             // 0x03E0 (size: 0x8)
    class UWidgetAnimation* FadeOutFinisher;                                          // 0x03E8 (size: 0x8)
    class UImage* Aim_Shot;                                                           // 0x03F0 (size: 0x8)
    class UImage* AimModeCircle;                                                      // 0x03F8 (size: 0x8)
    class UImage* BestFinisherTargetImage;                                            // 0x0400 (size: 0x8)
    class UImage* BestFinisherTargetLinearImage;                                      // 0x0408 (size: 0x8)
    class UCanvasPanel* CombatReticule;                                               // 0x0410 (size: 0x8)
    class UCanvasPanel* Dot_CP;                                                       // 0x0418 (size: 0x8)
    class UCanvasPanel* DotSkin_CP;                                                   // 0x0420 (size: 0x8)
    class UImage* FinisherCircleLinearImage;                                          // 0x0428 (size: 0x8)
    class UImage* FinisherRingLinearImage;                                            // 0x0430 (size: 0x8)
    class UImage* Glitter;                                                            // 0x0438 (size: 0x8)
    class UImage* Locking;                                                            // 0x0440 (size: 0x8)
    class UCanvasPanel* MouseAutoTargetDot;                                           // 0x0448 (size: 0x8)
    class UImage* sub;                                                                // 0x0450 (size: 0x8)
    class UImage* Sub_Locked;                                                         // 0x0458 (size: 0x8)
    class UImage* Sub_Weak_Locked;                                                    // 0x0460 (size: 0x8)
    class UImage* SubWeak;                                                            // 0x0468 (size: 0x8)
    class UCanvasPanel* TargetReticule;                                               // 0x0470 (size: 0x8)
    class UImage* TargetRing;                                                         // 0x0478 (size: 0x8)
    class UCanvasPanel* TargetRingCanvas;                                             // 0x0480 (size: 0x8)
    class UImage* CurrentSub;                                                         // 0x0488 (size: 0x8)
    class UImage* CurrentFinisherCircleImage;                                         // 0x0490 (size: 0x8)
    class UImage* CurrentFinisherRingImage;                                           // 0x0498 (size: 0x8)
    class UImage* CurrentBestFinisherTargetImage;                                     // 0x04A0 (size: 0x8)
    class UObject* TestStateMachine;                                                  // 0x04A8 (size: 0x8)
    FVector2D PrimaryPosition;                                                        // 0x04B0 (size: 0x8)
    class UGameLogicObject* GameLogicObject;                                          // 0x04B8 (size: 0x8)

    void Get Game Logic Object(class UGameLogicObject*& GameLogicObject);
    void SetTargetRingPosition(FVector2D Position);
    void ToIdle();
    void ApplyCircularFinisher();
    void ApplyLinerFinisher();
    void SetStateBP(EReticuleState State);
    void HideAll();
    void ToFinisherInactive();
    void ToFinisherActive();
    void GetVisibilityState(bool Visible, ESlateVisibility& VisibilityState);
    void GetSubImage(class UImage*& SubImage);
    void GetWeakSubImage(class UImage*& WeakSubImage);
    void SetCurrentSub(class UImage* NewSub);
    void SelectWeakSub(bool UseIt);
    void ShowAimShot(bool Visible);
    void FireFade();
    void Fire();
    void ToUnlock();
    void ToLock();
    void SetPrimaryPosition(FVector2D Position);
    void ShowPrimary(bool Visible);
    void SetSubPosition(FVector2D Position);
    void ShowSub(bool Visible);
    void GameLogicElementEvt_ShowDot_K2Node_GameLogicBoolResultEvent_3(bool CachedResult);
    void GameLogicElementEvt_ShowRing_K2Node_GameLogicBoolResultEvent_2(bool CachedResult);
    void GameLogicElementEvt_HasAutoTarget_K2Node_GameLogicBoolResultEvent_1(bool CachedResult);
    void GameLogicElementEvt_HasAimTarget_K2Node_GameLogicBoolResultEvent_0(bool CachedResult);
    void HandleFadeFinisher();
    void AnimToIdle();
    void SetupForCircularFinisher();
    void HandleOverlapping(bool Overlapping);
    void UseWeakReticuleBP(bool InUseWeakSub);
    void HandleFire();
    void HandleShow(bool IsVisible);
    void HandleShowSub(bool IsVisible);
    void HandleSetPrimaryPosition(FVector2D Position);
    void HandleSetSubPosition(FVector2D Position);
    void HandleShowTargetReticule(bool IsVisible);
    void HandleShowCombatReticule(bool IsVisible);
    void HandleSetTargetRingPosition(FVector2D Position);
    void HandleBestOverlapping(bool Overlapping);
    void HandleFinisherActiveChanged(bool FinisherActiveIn);
    void HandleShowRing(bool IsVisible);
    void HandleSetState(EReticuleState State);
    void Destruct();
    void Construct();
    void SetupForLinearFinisher();
    void ExecuteUbergraph_UI_BP_Reticule(int32 EntryPoint);
}; // Size: 0x4C0

#endif
