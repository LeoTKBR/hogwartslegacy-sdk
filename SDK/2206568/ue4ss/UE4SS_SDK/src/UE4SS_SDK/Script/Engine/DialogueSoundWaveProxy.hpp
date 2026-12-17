#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundBase.hpp>

namespace WSDK
{
    // Super Size: 0x170
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueSoundWaveProxy : public WSDK::USoundBase
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x170

        // Functions.
    };


}
