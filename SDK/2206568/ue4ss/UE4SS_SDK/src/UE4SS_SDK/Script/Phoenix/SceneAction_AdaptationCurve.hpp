#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_Adaptation.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x98
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_AdaptationCurve : public WSDK::USceneAction_Adaptation
    {
    public:
        // Properties.
        UCurveFloat* AdaptationEV100{}; // 0x98
        int32 Affects{}; // 0xA0
        bool bIncludeBias{}; // 0xA4
        bool bAllowOutdoorsDayTimeBoostFactor{}; // 0xA5
        uint8 padding_1[0x2]{}; // 0xA6

        // Functions.
    };


}
