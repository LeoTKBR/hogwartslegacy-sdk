#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneBoolSection.hpp>

namespace WSDK
{
    // Super Size: 0x180
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneSpawnSection : public WSDK::UMovieSceneBoolSection
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x180

        // Functions.
    };


}
