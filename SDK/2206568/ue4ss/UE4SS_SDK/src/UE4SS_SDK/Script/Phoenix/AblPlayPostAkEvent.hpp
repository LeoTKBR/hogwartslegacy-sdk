#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlayPostAkEvent : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        UAkAudioEvent* AkEvent{}; // 0x70
        FName EventName{}; // 0x78
        bool bStopWhenAttachedToDestroyed{}; // 0x80
        bool bPlayerOnly{}; // 0x81
        bool bPlayerInstigationOnly{}; // 0x82
        uint8 padding_1[0x5]{}; // 0x83
        UAkAudioEvent* EventToPostOnTaskEnd{}; // 0x88

        // Functions.
    };


}
