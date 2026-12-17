#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAudioInputComponent.hpp>

namespace WSDK
{
    class USoundSubmix;

    // Super Size: 0x650
    // Size: 0x6A0 (unaligned: 0x6A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAkSubmixInputComponent : public WSDK::UAkAudioInputComponent
    {
    public:
        // Properties.
        USoundSubmix* SubmixToRecord{}; // 0x650
        uint8 padding_1[0x48]{}; // 0x658

        // Functions.
    };


}
