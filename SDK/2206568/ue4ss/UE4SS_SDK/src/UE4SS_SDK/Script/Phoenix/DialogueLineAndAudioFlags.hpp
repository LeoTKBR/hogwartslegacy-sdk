#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineReference.hpp>
#include <UE4SS_SDK/Script/SceneRig/AudioDialogueFlags.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDialogueLineAndAudioFlags
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FDialogueLineAndAudioFlags& operator=(const FDialogueLineAndAudioFlags& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDialogueLineReference DialogueLineReference{}; // 0x0
        FAudioDialogueFlags AudioDialogueFlags{}; // 0x10
        uint8 padding_1[0x1]{}; // 0x17

        // Functions.
    };


}
