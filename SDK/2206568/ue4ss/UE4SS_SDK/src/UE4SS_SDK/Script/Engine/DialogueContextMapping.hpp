#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DialogueContext.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UDialogueSoundWaveProxy;
    class USoundWave;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDialogueContextMapping
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FDialogueContextMapping& operator=(const FDialogueContextMapping& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDialogueContext Context{}; // 0x0
        USoundWave* SoundWave{}; // 0x18
        FString LocalizationKeyFormat{}; // 0x20
        UDialogueSoundWaveProxy* Proxy{}; // 0x30

        // Functions.
    };


}
