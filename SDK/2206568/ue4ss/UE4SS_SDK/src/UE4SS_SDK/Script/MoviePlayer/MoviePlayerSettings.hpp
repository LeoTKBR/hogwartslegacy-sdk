#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePlayerSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool bWaitForMoviesToComplete{}; // 0x28
        bool bMoviesAreSkippable{}; // 0x29
        uint8 padding_1[0x6]{}; // 0x2A
        TArray<FString> StartupMovies{}; // 0x30

        // Functions.
    };


}
