#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EWandLinkInputType.hpp>
#include <UE4SS_SDK/Script/Phoenix/WandLinkUIMiniGame.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ECustomInterpType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWandLinkUIMiniGame_NewButtonMash : public WSDK::UWandLinkUIMiniGame
    {
    public:
        // Properties.
        float AntagonistAttackSpeed{}; // 0x58
        float ButtonMashMeterInterpInSpeed{}; // 0x5C
        float ButtonMashTimeOut{}; // 0x60
        float ButtonMashDecreaseRate{}; // 0x64
        float ButtonMashNearSuccessCheck{}; // 0x68
        EWandLinkInputType WandLinkButtonMashInput{}; // 0x6C
        EWandLinkInputType WandLinkSuccessInput{}; // 0x6D
        uint8 padding_1[0x2]{}; // 0x6E
        float ProtagonistSuccessSurge{}; // 0x70
        TEnumAsByte<ECustomInterpType::Type> ProtagonistAttackInterpType{}; // 0x74
        uint8 padding_2[0x3]{}; // 0x75
        float ProtagonistAttackInterpSpeedOrExp{}; // 0x78
        float ProtagonistAttackInterpTime{}; // 0x7C
        float ProtagonistFailSurge{}; // 0x80
        float FailDelay{}; // 0x84
        float FailAttackonistSpeedMultiplier{}; // 0x88
        float SuccessDelay{}; // 0x8C
        uint8 padding_3[0x38]{}; // 0x90

        // Functions.
        void SuccessTimerExpired()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkUIMiniGame_NewButtonMash:SuccessTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void SuccessComboButtonReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkUIMiniGame_NewButtonMash:SuccessComboButtonReleased", 0)
            UE_CALL_FUNCTION()
        }
        void SuccessComboButtonPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkUIMiniGame_NewButtonMash:SuccessComboButtonPressed", 0)
            UE_CALL_FUNCTION()
        }
        void SuccessButtonPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkUIMiniGame_NewButtonMash:SuccessButtonPressed", 0)
            UE_CALL_FUNCTION()
        }
        void IncorrectSuccessButtonPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkUIMiniGame_NewButtonMash:IncorrectSuccessButtonPressed", 0)
            UE_CALL_FUNCTION()
        }
        void IncorrectButtonMashed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkUIMiniGame_NewButtonMash:IncorrectButtonMashed", 0)
            UE_CALL_FUNCTION()
        }
        void FailTimerExpired()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkUIMiniGame_NewButtonMash:FailTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void CorrectButtonMashed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkUIMiniGame_NewButtonMash:CorrectButtonMashed", 0)
            UE_CALL_FUNCTION()
        }
        void CheatButtonSuccessPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkUIMiniGame_NewButtonMash:CheatButtonSuccessPressed", 0)
            UE_CALL_FUNCTION()
        }
        void CheatButtonFailPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkUIMiniGame_NewButtonMash:CheatButtonFailPressed", 0)
            UE_CALL_FUNCTION()
        }
    };


}
