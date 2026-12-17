#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECabbage_Mobility.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0x70
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UablCabbageMobilityTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        float Speed{}; // 0x70
        float Gravity{}; // 0x74
        float ArcParam{}; // 0x78
        uint8 padding_1[0x4]{}; // 0x7C
        UAkAudioEvent* m_actorBounceSfx{}; // 0x80
        ECabbage_Mobility MobilityState{}; // 0x88
        uint8 padding_2[0x3]{}; // 0x89
        float JumpBoost{}; // 0x8C
        float MinBounceBack{}; // 0x90
        float MaxBounceBack{}; // 0x94
        float Deceleration{}; // 0x98
        float LandingSpeed{}; // 0x9C

        // Functions.
    };


}
