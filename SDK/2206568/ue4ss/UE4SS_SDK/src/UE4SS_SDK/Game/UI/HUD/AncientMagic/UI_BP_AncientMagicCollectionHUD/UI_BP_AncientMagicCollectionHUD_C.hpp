#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>

namespace WSDK
{
    class UUI_BP_AncientMagicMeter_C;

    // Super Size: 0x2E8
    // Size: 0x2F8 (unaligned: 0x2F4, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_AncientMagicCollectionHUD_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        UUI_BP_AncientMagicMeter_C* AncientMagicMeter{}; // 0x2E8
        float FillPct{}; // 0x2F0

        // Functions.
        void HideAncientMagicMeter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/AncientMagic/UI_BP_AncientMagicCollectionHUD.UI_BP_AncientMagicCollectionHUD_C:HideAncientMagicMeter", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateAncientMagic(float pct)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/AncientMagic/UI_BP_AncientMagicCollectionHUD.UI_BP_AncientMagicCollectionHUD_C:UpdateAncientMagic", 4)
            UE_COPY_PROPERTY_CUSTOM(pct, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
