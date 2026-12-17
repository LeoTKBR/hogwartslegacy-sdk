#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DialogueContext.hpp>

namespace WSDK
{
    class UDialogueWave;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDialogueWaveParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FDialogueWaveParameter& operator=(const FDialogueWaveParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UDialogueWave* DialogueWave{}; // 0x0
        FDialogueContext Context{}; // 0x8

        // Functions.
    };


}
