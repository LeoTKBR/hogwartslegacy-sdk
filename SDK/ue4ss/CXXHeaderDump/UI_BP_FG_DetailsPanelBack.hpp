#ifndef UE4SS_SDK_UI_BP_FG_DetailsPanelBack_HPP
#define UE4SS_SDK_UI_BP_FG_DetailsPanelBack_HPP

class UUI_BP_FG_DetailsPanelBack_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UWidgetAnimation* PulsePannelBorderGlow;                                    // 0x0270 (size: 0x8)
    class UWidgetAnimation* PannelBackGoldGlow;                                       // 0x0278 (size: 0x8)
    class UWidgetAnimation* AppearPannelBack;                                         // 0x0280 (size: 0x8)
    class UUI_BP_FG_VortexPanelBack_C* UI_BP_FG_VortexPanelBack;                      // 0x0288 (size: 0x8)
    FUI_BP_FG_DetailsPanelBack_COnPanelBackApearanceComplete OnPanelBackApearanceComplete; // 0x0290 (size: 0x10)
    void OnPanelBackApearanceComplete();

    void Finished_CEA86B8D47884EB0766820A77D184182();
    void Finished_95D51EF749CAF819F91B7A975743CF32();
    void Finished_16C3B93843FC19FFE3ED7199D9C3783D();
    void Finished_9817FB6E4701767E6A6467B36587406B();
    void Finished_408FEFA84EADD356751F4B9017BB4979();
    void PlayPannelBackDisAppearAnim();
    void PannelBackAppearGoldAnim();
    void PlayPannelBackAppearAnim();
    void PannelBackDisAppearGoldAnim();
    void PannelOutlineGlowAnim();
    void PulsePanelBorderGlow();
    void ExecuteUbergraph_UI_BP_FG_DetailsPanelBack(int32 EntryPoint);
    void OnPanelBackApearanceComplete__DelegateSignature();
}; // Size: 0x2A0

#endif
