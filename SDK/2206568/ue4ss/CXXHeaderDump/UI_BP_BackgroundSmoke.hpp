#ifndef UE4SS_SDK_UI_BP_BackgroundSmoke_HPP
#define UE4SS_SDK_UI_BP_BackgroundSmoke_HPP

class UUI_BP_BackgroundSmoke_C : public UScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0370 (size: 0x8)
    class UWidgetAnimation* Fluid_Vortex_switch;                                      // 0x0378 (size: 0x8)
    class UWidgetAnimation* Fadeout_SmokeDesolve_Vortex;                              // 0x0380 (size: 0x8)
    class UWidgetAnimation* FadeIn_SmokeFluid_Vortex;                                 // 0x0388 (size: 0x8)
    class UWidgetAnimation* FadeIn_SmokeFluid_RB;                                     // 0x0390 (size: 0x8)
    class UPhoenixImage* PhoenixImage_BackSmokePlate;                                 // 0x0398 (size: 0x8)
    class UPhoenixImage* PhoenixImage_BackVortexPool;                                 // 0x03A0 (size: 0x8)
    class UPhoenixImage* PhoenixImage_StarBrust;                                      // 0x03A8 (size: 0x8)
    class URetainerBox* RetainerBox_BackSmoke;                                        // 0x03B0 (size: 0x8)
    FUI_BP_BackgroundSmoke_CAbortInteraction AbortInteraction;                        // 0x03B8 (size: 0x10)
    void AbortInteraction();
    FUI_BP_BackgroundSmoke_CStartPreview StartPreview;                                // 0x03C8 (size: 0x10)
    void StartPreview(FString PreviewedGearID);
    FUI_BP_BackgroundSmoke_CLeavePreview LeavePreview;                                // 0x03D8 (size: 0x10)
    void LeavePreview(FString PreviewedGearID);
    FUI_BP_BackgroundSmoke_COnItemPurchased OnItemPurchased;                          // 0x03E8 (size: 0x10)
    void OnItemPurchased();
    FUI_BP_BackgroundSmoke_COnItemSold OnItemSold;                                    // 0x03F8 (size: 0x10)
    void OnItemSold();
    FUI_BP_BackgroundSmoke_COnItemPurchaseFailedNoMoney OnItemPurchaseFailedNoMoney;  // 0x0408 (size: 0x10)
    void OnItemPurchaseFailedNoMoney();
    FUI_BP_BackgroundSmoke_COnItemPurchaseFailedNoSpace OnItemPurchaseFailedNoSpace;  // 0x0418 (size: 0x10)
    void OnItemPurchaseFailedNoSpace();
    float MatRef_BorderGlow;                                                          // 0x0428 (size: 0x4)
    float MatRef_FillGlow;                                                            // 0x042C (size: 0x4)
    float MatRef_MoveY;                                                               // 0x0430 (size: 0x4)
    float MatRef_Rotate;                                                              // 0x0434 (size: 0x4)
    float MatRef_MaskLerpAlpha;                                                       // 0x0438 (size: 0x4)
    float MatRef_Move;                                                                // 0x043C (size: 0x4)
    float MatRef_Move2;                                                               // 0x0440 (size: 0x4)
    bool HaveStarBrust;                                                               // 0x0444 (size: 0x1)
    TEnumAsByte<UI_BP_BackgroundSmoke_Enum::Type> BackSmokeType;                      // 0x0445 (size: 0x1)

    void SequenceEvent__ENTRYPOINTUI_BP_BackgroundSmoke_3();
    void SequenceEvent__ENTRYPOINTUI_BP_BackgroundSmoke_2();
    void SequenceEvent__ENTRYPOINTUI_BP_BackgroundSmoke_1();
    void SequenceEvent__ENTRYPOINTUI_BP_BackgroundSmoke_0();
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void Finished_A0718D5D4425C53BA4252CA49D170DAC();
    void Finished_7E5D6D1D4577374A1CD1A781D1E39F3B();
    void SequenceEvent_1();
    void Construct();
    void Destruct();
    void PreConstruct(bool IsDesignTime);
    void SequenceEvent_SmokeFadeIn();
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void OnOutroEnded(const int32 OutroType);
    void OnIntroEnded(const int32 IntroType);
    void IntroAnim_SmokeFluid();
    void OutroAnim_SmokeDesolve();
    void IntroAnim_SmokeFluidVortex(float PlaybackSpeed, float StartAtTime, float VortexOpacity);
    void OutroAnim_SmokeFluid();
    void SwitchAnim();
    void ExecuteUbergraph_UI_BP_BackgroundSmoke(int32 EntryPoint);
    void OnItemPurchaseFailedNoSpace__DelegateSignature();
    void OnItemPurchaseFailedNoMoney__DelegateSignature();
    void OnItemSold__DelegateSignature();
    void OnItemPurchased__DelegateSignature();
    void LeavePreview__DelegateSignature(FString PreviewedGearID);
    void StartPreview__DelegateSignature(FString PreviewedGearID);
    void AbortInteraction__DelegateSignature();
}; // Size: 0x446

#endif
