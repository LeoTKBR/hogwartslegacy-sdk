#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/PhoenixSignificanceManager/ESignificanceBiasEnum.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API APhoenixBudgetedActor : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x248
        ESignificanceBiasEnum DefaultSignificanceBias{}; // 0x260
        bool bAllowRegistrationWithSignificanceManager{}; // 0x261
        bool bAllowRegistrationWithLODBudgeter{}; // 0x262
        bool bAllowRegistrationWithClothBudgeter{}; // 0x263
        uint8 padding_2[0x4]{}; // 0x264

        // Functions.
    };


}
