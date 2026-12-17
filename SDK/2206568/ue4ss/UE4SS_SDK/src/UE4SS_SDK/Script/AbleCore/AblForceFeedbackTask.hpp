#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UForceFeedbackEffect;

    // Super Size: 0x70
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblForceFeedbackTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        UForceFeedbackEffect* ForceFeedbackEffect{}; // 0x70
        FName FeedbackTagName{}; // 0x78
        bool bStopFeedbackAtTaskEnd{}; // 0x80
        bool bLoop{}; // 0x81
        uint8 padding_1[0x6]{}; // 0x82
        UCurveFloat* AttenuateDistanceFromPlayerCurve{}; // 0x88
        UCurveFloat* AttenuateDistanceFromCameraCurve{}; // 0x90
        bool bPlayerOnly{}; // 0x98
        uint8 padding_2[0x7]{}; // 0x99

        // Functions.
    };


}
