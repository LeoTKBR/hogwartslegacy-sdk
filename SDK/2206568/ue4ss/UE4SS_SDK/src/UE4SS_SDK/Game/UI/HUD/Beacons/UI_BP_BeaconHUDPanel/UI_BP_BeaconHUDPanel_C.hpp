#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UCanvasPanelSlot;
    class UHUDCompassIcon;

    // Super Size: 0x2E8
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_BeaconHUDPanel_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        UCanvasPanel* Root{}; // 0x2E8

        // Functions.
        void AddBeacon(UHUDCompassIcon* HUDCompassIcon, UCanvasPanelSlot*& NewSlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Beacons/UI_BP_BeaconHUDPanel.UI_BP_BeaconHUDPanel_C:AddBeacon", 16)
            UE_COPY_PROPERTY_CUSTOM(HUDCompassIcon, UHUDCompassIcon*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewSlot, UCanvasPanelSlot*, 0x8)
        }
        void RemoveBeacon(UHUDCompassIcon* Beacon)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Beacons/UI_BP_BeaconHUDPanel.UI_BP_BeaconHUDPanel_C:RemoveBeacon", 8)
            UE_COPY_PROPERTY_CUSTOM(Beacon, UHUDCompassIcon*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
