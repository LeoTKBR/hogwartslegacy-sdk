#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USoundBase;

    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlaySoundTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        USoundBase* m_Sound{}; // 0x70
        bool m_2DSound{}; // 0x78
        uint8 padding_1[0x3]{}; // 0x79
        FVector m_LocationOffset{}; // 0x7C
        FName m_SocketName{}; // 0x88
        bool m_AttachToSocket{}; // 0x90
        bool m_DestroyOnEnd{}; // 0x91
        uint8 padding_2[0x2]{}; // 0x92
        float m_DestroyFadeOutDuration{}; // 0x94

        // Functions.
    };


}
