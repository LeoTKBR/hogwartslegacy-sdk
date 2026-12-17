#ifndef UE4SS_SDK_UI_BP_BasicToolTipPopout_HPP
#define UE4SS_SDK_UI_BP_BasicToolTipPopout_HPP

class UUI_BP_BasicToolTipPopout_C : public UUserWidget
{
    class UUI_BP_LegendBox_C* Legend;                                                 // 0x0268 (size: 0x8)

    void AddToolTipData(FString NewCallout, FString newText);
}; // Size: 0x270

#endif
