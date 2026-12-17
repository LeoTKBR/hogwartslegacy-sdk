#ifndef UE4SS_SDK_UI_BP_LoadingBackgroundFX_HPP
#define UE4SS_SDK_UI_BP_LoadingBackgroundFX_HPP

class UUI_BP_LoadingBackgroundFX_C : public UScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0370 (size: 0x8)
    class UPhoenixImage* PhoenixImage_BackSmokePlate;                                 // 0x0378 (size: 0x8)
    class UPhoenixImage* PhoenixImage_FrontGlow;                                      // 0x0380 (size: 0x8)
    FUI_BP_LoadingBackgroundFX_CAbortInteraction AbortInteraction;                    // 0x0388 (size: 0x10)
    void AbortInteraction();
    FUI_BP_LoadingBackgroundFX_CStartPreview StartPreview;                            // 0x0398 (size: 0x10)
    void StartPreview(FString PreviewedGearID);
    FUI_BP_LoadingBackgroundFX_CLeavePreview LeavePreview;                            // 0x03A8 (size: 0x10)
    void LeavePreview(FString PreviewedGearID);
    FUI_BP_LoadingBackgroundFX_COnItemPurchased OnItemPurchased;                      // 0x03B8 (size: 0x10)
    void OnItemPurchased();
    FUI_BP_LoadingBackgroundFX_COnItemSold OnItemSold;                                // 0x03C8 (size: 0x10)
    void OnItemSold();
    FUI_BP_LoadingBackgroundFX_COnItemPurchaseFailedNoMoney OnItemPurchaseFailedNoMoney; // 0x03D8 (size: 0x10)
    void OnItemPurchaseFailedNoMoney();
    FUI_BP_LoadingBackgroundFX_COnItemPurchaseFailedNoSpace OnItemPurchaseFailedNoSpace; // 0x03E8 (size: 0x10)
    void OnItemPurchaseFailedNoSpace();
    float MatRef_BorderGlow;                                                          // 0x03F8 (size: 0x4)
    float MatRef_FillGlow;                                                            // 0x03FC (size: 0x4)
    float MatRef_MoveY;                                                               // 0x0400 (size: 0x4)
    float MatRef_Rotate;                                                              // 0x0404 (size: 0x4)
    float MatRef_MaskLerpAlpha;                                                       // 0x0408 (size: 0x4)
    float MatRef_Move;                                                                // 0x040C (size: 0x4)
    float MatRef_Move2;                                                               // 0x0410 (size: 0x4)
    TEnumAsByte<UI_BP_BackgroundSmoke_Enum::Type> BackSmokeType;                      // 0x0414 (size: 0x1)
    float MaterialOpacity;                                                            // 0x0418 (size: 0x4)
    float GlowOpacity;                                                                // 0x041C (size: 0x4)

    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void OnOutroEnded(const int32 OutroType);
    void OnIntroEnded(const int32 IntroType);
    void PreConstruct(bool IsDesignTime);
    void Destruct();
    void Construct();
    void SequenceEvent_1();
    void ExecuteUbergraph_UI_BP_LoadingBackgroundFX(int32 EntryPoint);
    void OnItemPurchaseFailedNoSpace__DelegateSignature();
    void OnItemPurchaseFailedNoMoney__DelegateSignature();
    void OnItemSold__DelegateSignature();
    void OnItemPurchased__DelegateSignature();
    void LeavePreview__DelegateSignature(FString PreviewedGearID);
    void StartPreview__DelegateSignature(FString PreviewedGearID);
    void AbortInteraction__DelegateSignature();
}; // Size: 0x420

#endif
