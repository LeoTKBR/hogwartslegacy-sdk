#ifndef UE4SS_SDK_BP_HUD_Audio_HPP
#define UE4SS_SDK_BP_HUD_Audio_HPP

class UBP_HUD_Audio_C : public UUIAccessibilityAudioCueWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UCanvasPanel* ArrowHolder;                                                  // 0x0270 (size: 0x8)
    class UImage* Circle;                                                             // 0x0278 (size: 0x8)
    class UCanvasPanel* CuePanel;                                                     // 0x0280 (size: 0x8)
    class APawn* Player;                                                              // 0x0288 (size: 0x8)
    TMap<AActor*, UUI_BP_DirectionalArrowWidget_C*> ActorsToVisualize;                // 0x0290 (size: 0x50)

    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void HideHUD(const class UObject* Caller);
    void ShowHUD(const class UObject* Caller);
    void ExecuteUbergraph_BP_HUD_Audio(int32 EntryPoint);
}; // Size: 0x2E0

#endif
