#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/ELipsyncFlags.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x7 (unaligned: 0x7, alignment: 0x1)
    struct RC_UE4SS_SDK_API FAudioDialogueFlags
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x7;
        }

        FAudioDialogueFlags& operator=(const FAudioDialogueFlags& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x1]{}; // 0x0
        bool StartPausedUMETA{}; // 0x1
        bool NoQueuingLimits{}; // 0x2
        bool SuppressSubtitles{}; // 0x3
        bool NonSpatialized{}; // 0x4
        bool UseCinematicPolyphony{}; // 0x5
        ELipsyncFlags LipsyncFlags{}; // 0x6

        // Functions.
    };


}
