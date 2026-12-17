#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HapticFeedbackEffect_Base.hpp>

namespace WSDK
{
    class USoundWave;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UHapticFeedbackEffect_SoundWave : public WSDK::UHapticFeedbackEffect_Base
    {
    public:
        // Properties.
        USoundWave* SoundWave{}; // 0x28
        uint8 padding_1[0x18]{}; // 0x30

        // Functions.
    };


}
