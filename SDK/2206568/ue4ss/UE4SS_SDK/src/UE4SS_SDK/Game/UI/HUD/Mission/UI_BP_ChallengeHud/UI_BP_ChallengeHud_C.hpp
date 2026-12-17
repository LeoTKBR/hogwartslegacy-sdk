#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>

namespace WSDK
{
    class UBorder;
    class UImage;
    class UPhoenixTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x358 (unaligned: 0x358, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ChallengeHud_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* ReadyWaveNumberOn{}; // 0x2F0
        UWidgetAnimation* TimerWarningPulse{}; // 0x2F8
        UWidgetAnimation* CounterUpdate{}; // 0x300
        UWidgetAnimation* ChallengeHUDOn{}; // 0x308
        UBorder* Border_1{}; // 0x310
        UBorder* Border_2{}; // 0x318
        UImage* ChallengeTrim{}; // 0x320
        UImage* CounterBG{}; // 0x328
        UImage* EnemyIcon{}; // 0x330
        UPhoenixTextBlock* PhoenixTextBlock_0{}; // 0x338
        UPhoenixTextBlock* PhoenixTextBlock_1{}; // 0x340
        UPhoenixTextBlock* PhoenixTextBlock_2{}; // 0x348
        UPhoenixTextBlock* WaveLabel{}; // 0x350

        // Functions.
        void SetWaveText(int32 WaveNumber)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_ChallengeHud.UI_BP_ChallengeHud_C:SetWaveText", 4)
            UE_COPY_PROPERTY_CUSTOM(WaveNumber, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_ChallengeHud.UI_BP_ChallengeHud_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ChallengeHud(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_ChallengeHud.UI_BP_ChallengeHud_C:ExecuteUbergraph_UI_BP_ChallengeHud", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
