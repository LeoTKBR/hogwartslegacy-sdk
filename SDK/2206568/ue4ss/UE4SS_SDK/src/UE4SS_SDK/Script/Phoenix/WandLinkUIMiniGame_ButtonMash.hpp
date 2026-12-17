#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EWandLinkInputType.hpp>
#include <UE4SS_SDK/Script/Phoenix/WandLinkUIMiniGame.hpp>
#include <UE4SS_SDK/Script/Phoenix/WandLinkUIMiniGame_ButtonMashDifficultyLevels.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ECustomInterpType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UWandLinkUIMiniGame_ButtonMash : public WSDK::UWandLinkUIMiniGame
    {
    public:
        // Properties.
        FWandLinkUIMiniGame_ButtonMashDifficultyLevels EasyDifficulty{}; // 0x58
        FWandLinkUIMiniGame_ButtonMashDifficultyLevels MediumDifficulty{}; // 0x70
        FWandLinkUIMiniGame_ButtonMashDifficultyLevels HardDifficulty{}; // 0x88
        FWandLinkUIMiniGame_ButtonMashDifficultyLevels StoryModeDifficulty{}; // 0xA0
        TEnumAsByte<ECustomInterpType::Type> AntagonistStartingSurgeToPctInterpType{}; // 0xB8
        uint8 padding_1[0x3]{}; // 0xB9
        float AntagonistStartingSurgeToPctInterpSpeedOrExp{}; // 0xBC
        float AntagonistStartingSurgeToPctInterpTime{}; // 0xC0
        float ButtonMashTimeOut{}; // 0xC4
        EWandLinkInputType WandLinkButtonMashInput{}; // 0xC8
        TEnumAsByte<ECustomInterpType::Type> ProtagonistAttackInterpType{}; // 0xC9
        uint8 padding_2[0x2]{}; // 0xCA
        float ProtagonistAttackInterpSpeedOrExp{}; // 0xCC
        float ProtagonistAttackInterpTime{}; // 0xD0
        float FailDelay{}; // 0xD4
        float SuccessDelay{}; // 0xD8
        uint8 padding_3[0x44]{}; // 0xDC

        // Functions.
        void IncorrectButtonMashed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkUIMiniGame_ButtonMash:IncorrectButtonMashed", 0)
            UE_CALL_FUNCTION()
        }
        void CorrectButtonMashed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkUIMiniGame_ButtonMash:CorrectButtonMashed", 0)
            UE_CALL_FUNCTION()
        }
        void CheatButtonSuccessPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkUIMiniGame_ButtonMash:CheatButtonSuccessPressed", 0)
            UE_CALL_FUNCTION()
        }
        void CheatButtonFailPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkUIMiniGame_ButtonMash:CheatButtonFailPressed", 0)
            UE_CALL_FUNCTION()
        }
    };


}
