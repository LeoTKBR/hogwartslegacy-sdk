#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMastermindTutorialInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FMastermindTutorialInfo& operator=(const FMastermindTutorialInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bIsPlayingIntro{}; // 0x0
        bool bIsPlayingOutro{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        FName TutorialName{}; // 0x4
        FName TutorialStepAlias{}; // 0xC
        bool bIsModal{}; // 0x14
        bool bExpectsInput{}; // 0x15
        EUMGInputAction CompletionButton{}; // 0x16
        bool MustHoldCompletionButton{}; // 0x17
        TMap<EUMGInputAction, bool> CompletionButtons{}; // 0x18

        // Functions.
    };


}
