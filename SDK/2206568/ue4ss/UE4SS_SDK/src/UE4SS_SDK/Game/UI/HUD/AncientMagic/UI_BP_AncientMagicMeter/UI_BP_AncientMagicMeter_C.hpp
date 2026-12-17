#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UProgressBar;

    // Super Size: 0x268
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_AncientMagicMeter_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UProgressBar* AncientMagicProgressBar{}; // 0x268
        float DeltaPct{}; // 0x270
        float TargetFillPct{}; // 0x274
        FTimerHandle FillTimerHandle{}; // 0x278

        // Functions.
        void SetPctDelta()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/AncientMagic/UI_BP_AncientMagicMeter.UI_BP_AncientMagicMeter_C:SetPctDelta", 0)
            UE_CALL_FUNCTION()
        }
        void SetMagicPct(float NewPct)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/AncientMagic/UI_BP_AncientMagicMeter.UI_BP_AncientMagicMeter_C:SetMagicPct", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPct, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
