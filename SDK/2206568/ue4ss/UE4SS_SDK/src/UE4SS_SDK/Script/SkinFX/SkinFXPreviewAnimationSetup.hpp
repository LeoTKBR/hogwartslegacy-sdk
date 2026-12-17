#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimationAsset.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAnimationAsset;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXPreviewAnimationSetup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FSkinFXPreviewAnimationSetup& operator=(const FSkinFXPreviewAnimationSetup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UAnimationAsset> AnimToPlay{}; // 0x0
        float Position{}; // 0x28
        float PlayRate{}; // 0x2C
        bool bIsLooping{}; // 0x30
        bool bIsPlaying{}; // 0x31
        uint8 padding_1[0x6]{}; // 0x32

        // Functions.
    };


}
