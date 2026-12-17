#ifndef UE4SS_SDK_UI_BP_BeaconHUDPanel_HPP
#define UE4SS_SDK_UI_BP_BeaconHUDPanel_HPP

class UUI_BP_BeaconHUDPanel_C : public UHUDElementGroup
{
    class UCanvasPanel* Root;                                                         // 0x02E8 (size: 0x8)

    void AddBeacon(class UHUDCompassIcon* HUDCompassIcon, class UCanvasPanelSlot*& NewSlot);
    void RemoveBeacon(class UHUDCompassIcon* Beacon);
}; // Size: 0x2F0

#endif
