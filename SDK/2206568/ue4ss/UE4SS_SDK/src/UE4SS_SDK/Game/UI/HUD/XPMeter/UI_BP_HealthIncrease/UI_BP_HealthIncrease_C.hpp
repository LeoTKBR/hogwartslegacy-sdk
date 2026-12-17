#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UBorder;
    class UHorizontalBox;
    class UPhoenixTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_HealthIncrease_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UWidgetAnimation* ShowText{}; // 0x268
        UWidgetAnimation* PlusUp{}; // 0x270
        UBorder* gainTextBorder{}; // 0x278
        UPhoenixTextBlock* HealthGain{}; // 0x280
        UHorizontalBox* HealthGainBox{}; // 0x288

        // Functions.
        void HealthUpNoAnim(int32 Health)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_HealthIncrease.UI_BP_HealthIncrease_C:HealthUpNoAnim", 4)
            UE_COPY_PROPERTY_CUSTOM(Health, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void HealthUp(int32 Health)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/XPMeter/UI_BP_HealthIncrease.UI_BP_HealthIncrease_C:HealthUp", 4)
            UE_COPY_PROPERTY_CUSTOM(Health, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
