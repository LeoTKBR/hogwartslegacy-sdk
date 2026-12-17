#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAblTaskCondition;
    class UForceFeedbackEffect;

    // Super Size: 0x70
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcForceFeedbackTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        UForceFeedbackEffect* ForceFeedbackEffect{}; // 0x70
        FName FeedbackTagName{}; // 0x78
        bool bStopFeedbackAtTaskEnd{}; // 0x80
        bool bLoop{}; // 0x81
        bool bOnlyRumbleIfInstigatorIsPlayer{}; // 0x82
        bool bUseAttenuation{}; // 0x83
        uint8 padding_1[0x4]{}; // 0x84
        TArray<UAblTaskCondition*> Conditions{}; // 0x88
        bool bMustPassAllConditions{}; // 0x98
        bool bOnlyCheckConditionsOnTaskStart{}; // 0x99
        uint8 padding_2[0x6]{}; // 0x9A

        // Functions.
    };


}
