#ifndef UE4SS_SDK_UI_BP_MiniMap_HPP
#define UE4SS_SDK_UI_BP_MiniMap_HPP

class UUI_BP_MiniMap_C : public UMinimapManager
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x07C0 (size: 0x8)
    class UWidgetAnimation* FadeIcons;                                                // 0x07C8 (size: 0x8)
    class UWidgetAnimation* FadeFelixFelicis;                                         // 0x07D0 (size: 0x8)
    class UWidgetAnimation* Minimap_Intro_Quick;                                      // 0x07D8 (size: 0x8)
    class UWidgetAnimation* Minimap_Outro_Instant;                                    // 0x07E0 (size: 0x8)
    class UWidgetAnimation* Minimap_Intro_Instant;                                    // 0x07E8 (size: 0x8)
    class UWidgetAnimation* FadeCloud;                                                // 0x07F0 (size: 0x8)
    class UWidgetAnimation* TutorialBounce;                                           // 0x07F8 (size: 0x8)
    class UWidgetAnimation* POI_Ring_Pulse;                                           // 0x0800 (size: 0x8)
    class UWidgetAnimation* Minimap_Intro;                                            // 0x0808 (size: 0x8)
    class UImage* CloudyMap;                                                          // 0x0810 (size: 0x8)
    class URetainerBox* DissolvingRetainer;                                           // 0x0818 (size: 0x8)
    class UUI_BP_MinimapDungeon_C* Dungeon;                                           // 0x0820 (size: 0x8)
    class UImage* FelixFelicisEffect;                                                 // 0x0828 (size: 0x8)
    class URetainerBox* FelixFelicisRetainer;                                         // 0x0830 (size: 0x8)
    class UImage* Frame;                                                              // 0x0838 (size: 0x8)
    class UUI_BP_MinimapHogsmeade_C* Hogsmeade;                                       // 0x0840 (size: 0x8)
    class UUI_BP_MinimapHogwarts_C* Hogwarts;                                         // 0x0848 (size: 0x8)
    class UImage* IntrusionAlert;                                                     // 0x0850 (size: 0x8)
    class UBorder* mapHolder;                                                         // 0x0858 (size: 0x8)
    class URetainerBox* minimapRetainer;                                              // 0x0860 (size: 0x8)
    class UUI_BP_MinimapOverland_C* Overland;                                         // 0x0868 (size: 0x8)
    class UImage* Player;                                                             // 0x0870 (size: 0x8)
    class UCanvasPanel* POI_Rings;                                                    // 0x0878 (size: 0x8)
    class UMinimapRetentionBox* RetentionBox;                                         // 0x0880 (size: 0x8)
    class UCanvasPanel* Root;                                                         // 0x0888 (size: 0x8)
    class UUI_BP_MinimapSanctuary_C* Sanctuary;                                       // 0x0890 (size: 0x8)
    class UUI_BP_MinimapTents_C* Tents;                                               // 0x0898 (size: 0x8)
    class UUI_BP_MinimapTutorial_C* Tutorial;                                         // 0x08A0 (size: 0x8)
    class UOverlay* TutorialHighlight;                                                // 0x08A8 (size: 0x8)
    bool UsingHoverDrone;                                                             // 0x08B0 (size: 0x1)
    float POIRePulseTime;                                                             // 0x08B4 (size: 0x4)
    bool POICollected;                                                                // 0x08B8 (size: 0x1)
    bool InstantFadeIn;                                                               // 0x08B9 (size: 0x1)
    bool InstantFadeOut;                                                              // 0x08BA (size: 0x1)
    bool isCloudy;                                                                    // 0x08BB (size: 0x1)
    FUI_BP_MiniMap_COnMinimapScaleChanged OnMinimapScaleChanged;                      // 0x08C0 (size: 0x10)
    void OnMinimapScaleChanged(TEnumAsByte<EMiniMapSizeOption> NewMapSize);
    bool isFelixFelicisOn;                                                            // 0x08D0 (size: 0x1)

    void TogglePOIFlash(bool TurnOn);
    void AnimationOutroDone();
    void AnimationIntroDone();
    void Play Mini Map Outro();
    void PlayMiniMapIntro();
    void ShowMiniMapEvent(bool Enable);
    void RevealMiniMapEvent(bool InstantIntro);
    void UnrevealMiniMapEvent(bool InstantIntro);
    void ShowPathLayerEvent(bool Enable);
    void SetIntrusionAlertOnBP(bool Enable);
    void InPOIRange(const class UObject* Caller, int32 int);
    void DistanceToPOI(const class UObject* Caller, float float);
    void WidgetAnimationEvt_POI_Ring_Pulse_K2Node_WidgetAnimationEvent_0();
    void Repulse();
    void POICollectedNotification(const class UObject* Caller);
    void StartMinimapTutorial(const class UObject* Caller);
    void MinimapTutorialComplete(const class UObject* Caller);
    void TurnOnCloudyMiniMapEvent();
    void TurnOffCloudyMiniMapEvent();
    void SetVisibleOpacityMiniMapEvent(bool Visible, float Opacity);
    void SetOpacityMiniMapEvent(float Opacity);
    void fadeInSimple();
    void fadeOutSimple();
    void SetOpacityQucikMiniMapEvent(float Opacity, float MapOpacity);
    void MinimapScaleChanged(TEnumAsByte<EMiniMapSizeOption> MiniMapSize);
    void Construct();
    void TurnOnCloudyMiniMapDarkEvent();
    void EventTurnOnFelixFelicisMap();
    void EventTurnOffFelixFelicisMap();
    void FelixFelicisPotionStart(const class UObject* Caller);
    void FelixFelicisPotionStop(const class UObject* Caller);
    void DoMapTransitionStart();
    void DoMapTransitionEnd();
    void ExecuteUbergraph_UI_BP_MiniMap(int32 EntryPoint);
    void OnMinimapScaleChanged__DelegateSignature(TEnumAsByte<EMiniMapSizeOption> NewMapSize);
}; // Size: 0x8D1

#endif
