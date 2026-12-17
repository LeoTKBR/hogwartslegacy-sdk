#ifndef UE4SS_SDK_UI_BP_FG_VortexPanelBack_HPP
#define UE4SS_SDK_UI_BP_FG_VortexPanelBack_HPP

class UUI_BP_FG_VortexPanelBack_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UWidgetAnimation* AppearPannelBack_Gold;                                    // 0x0270 (size: 0x8)
    class UWidgetAnimation* AppearPannelBack;                                         // 0x0278 (size: 0x8)
    class UImage* detailsPanelVortex_0;                                               // 0x0280 (size: 0x8)
    class UImage* detailsPanelVortex_1;                                               // 0x0288 (size: 0x8)
    class UImage* detailsPanelVortex_2;                                               // 0x0290 (size: 0x8)
    class UImage* detailsPanelVortex_3;                                               // 0x0298 (size: 0x8)
    class UImage* overlayStarGlow;                                                    // 0x02A0 (size: 0x8)

    void PannelVortexDisAppearAnim();
    void PannelVortexAppearGold();
    void PannelVortexAppearAnim();
    void PannelVortexDisAppearGold();
    void ExecuteUbergraph_UI_BP_FG_VortexPanelBack(int32 EntryPoint);
}; // Size: 0x2A8

#endif
