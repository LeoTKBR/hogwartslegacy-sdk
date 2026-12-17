#ifndef UE4SS_SDK_UI_BP_AncientMagicCollectionHUD_HPP
#define UE4SS_SDK_UI_BP_AncientMagicCollectionHUD_HPP

class UUI_BP_AncientMagicCollectionHUD_C : public UHUDElementGroup
{
    class UUI_BP_AncientMagicMeter_C* AncientMagicMeter;                              // 0x02E8 (size: 0x8)
    float FillPct;                                                                    // 0x02F0 (size: 0x4)

    void HideAncientMagicMeter();
    void UpdateAncientMagic(float pct);
}; // Size: 0x2F4

#endif
