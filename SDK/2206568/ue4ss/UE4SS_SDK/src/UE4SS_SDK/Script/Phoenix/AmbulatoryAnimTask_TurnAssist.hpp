#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AmbulatoryTurnAssistAnimTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAmbulatoryAnimTask_TurnAssist : public WSDK::UAmbulatoryTurnAssistAnimTask
    {
    public:
        // Properties.
        FAlphaBlend TurningBlend{}; // 0x58
        FVector CurrentDirection{}; // 0x88
        FVector DesiredDirection{}; // 0x94
        float ElapsedTime{}; // 0xA0
        bool bTimerReset{}; // 0xA4
        uint8 padding_1[0x3]{}; // 0xA5

        // Functions.
    };


}
