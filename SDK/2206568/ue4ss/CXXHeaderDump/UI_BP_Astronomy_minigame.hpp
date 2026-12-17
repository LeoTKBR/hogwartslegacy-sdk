#ifndef UE4SS_SDK_UI_BP_Astronomy_minigame_HPP
#define UE4SS_SDK_UI_BP_Astronomy_minigame_HPP

class UUI_BP_Astronomy_minigame_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* OutroAnimation;                                           // 0x0330 (size: 0x8)
    class UWidgetAnimation* IntroAnimation;                                           // 0x0338 (size: 0x8)
    class UWidgetAnimation* SolvedAnimation;                                          // 0x0340 (size: 0x8)
    class UImage* Constellation_Image;                                                // 0x0348 (size: 0x8)
    class UImage* Constellation_SFX;                                                  // 0x0350 (size: 0x8)
    class UPhoenixTextBlock* ConstellationNameText;                                   // 0x0358 (size: 0x8)
    class UImage* Glass;                                                              // 0x0360 (size: 0x8)
    class UImage* Inner_Ring;                                                         // 0x0368 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Screen_C* Legend_Horizontal_Screen;                // 0x0370 (size: 0x8)
    class UImage* Lines_Image;                                                        // 0x0378 (size: 0x8)
    class UImage* Lines_SFX;                                                          // 0x0380 (size: 0x8)
    class UImage* Outer_Ring;                                                         // 0x0388 (size: 0x8)
    class UImage* outside_Left;                                                       // 0x0390 (size: 0x8)
    class UImage* outside_Right;                                                      // 0x0398 (size: 0x8)
    TEnumAsByte<E_AstronomyConstellations::Type> Constellation;                       // 0x03A0 (size: 0x1)
    float InnerLerpStart;                                                             // 0x03A4 (size: 0x4)
    float OuterLerpStart;                                                             // 0x03A8 (size: 0x4)
    float OuterLerpEnd;                                                               // 0x03AC (size: 0x4)
    TArray<FLegendItemData> DefaultLegendItemData;                                    // 0x03B0 (size: 0x10)
    TArray<FLegendItemData> CompletedLegendItemData;                                  // 0x03C0 (size: 0x10)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void LerpOuterRing_End();
    void LerpOuterRing_Start(float StartFOV, float EndFOV);
    void LerpOuterRing_Step(float LerpProgress);
    void LerpInnerRing_End();
    void LerpInnerRing_Start();
    void LerpInnerRing_Step(float LerpProgress);
    void ResetGlass();
    void RotateGlass(float Rotation);
    void RotateOuterRing(float Rotation);
    void RotateInnerRing(float Rotation);
    void Construct();
    void LinesSfxTexLoaded(class UTexture2D* LoadedTexture, class UObject* CallbackParam);
    void PreConstruct(bool IsDesignTime);
    void Solved();
    void ConstellationSfxTexLoaded(class UTexture2D* LoadedTexture, class UObject* CallbackParam);
    void ClearLegend();
    void ShowBackButton();
    void LinesTexLoaded(class UTexture2D* LoadedTexture, class UObject* CallbackParam);
    void ConstellationImageLoaded(class UTexture2D* LoadedTexture, class UObject* CallbackParam);
    void Destruct();
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void OnOutroEnded(const int32 OutroType);
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void ExecuteUbergraph_UI_BP_Astronomy_minigame(int32 EntryPoint);
}; // Size: 0x3D0

#endif
