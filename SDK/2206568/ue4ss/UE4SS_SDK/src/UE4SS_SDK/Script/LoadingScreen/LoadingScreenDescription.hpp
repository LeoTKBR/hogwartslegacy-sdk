#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/MoviePlayer/EMoviePlaybackType.hpp>
#include <UE4SS_SDK/Script/Slate/EStretch.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLoadingScreenDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FLoadingScreenDescription& operator=(const FLoadingScreenDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MinimumLoadingScreenDisplayTime{}; // 0x0
        bool bAutoCompleteWhenLoadingCompletes{}; // 0x4
        bool bMoviesAreSkippable{}; // 0x5
        bool bWaitForManualStop{}; // 0x6
        TEnumAsByte<EMoviePlaybackType> PlaybackType{}; // 0x7
        bool bShowUIOverlay{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        FText LoadingText{}; // 0x10
        FSlateFontInfo LoadingFont{}; // 0x28
        TArray<FString> MoviePaths{}; // 0x80
        TArray<FSoftObjectPath> Images{}; // 0x90
        TEnumAsByte<EStretch::Type> ImageStretch{}; // 0xA0
        uint8 padding_2[0x7]{}; // 0xA1

        // Functions.
    };


}
