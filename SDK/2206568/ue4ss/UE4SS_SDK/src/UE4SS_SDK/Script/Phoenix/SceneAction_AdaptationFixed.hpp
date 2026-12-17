#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_Adaptation.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_AdaptationFixed : public WSDK::USceneAction_Adaptation
    {
    public:
        // Properties.
        float AdaptationEV100{}; // 0x98
        int32 Affects{}; // 0x9C
        bool bIncludeBias{}; // 0xA0
        bool bAllowOutdoorsDayTimeBoostFactor{}; // 0xA1
        uint8 padding_1[0x6]{}; // 0xA2

        // Functions.
    };


}
