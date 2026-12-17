#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMastermindScreenInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMastermindScreenInfo& operator=(const FMastermindScreenInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ScreenName{}; // 0x0
        TArray<FString> ExtraScreenStrings{}; // 0x10
        bool bIsPlayingIntro{}; // 0x20
        bool bIsPlayingOutro{}; // 0x21
        uint8 padding_1[0x6]{}; // 0x22

        // Functions.
    };


}
