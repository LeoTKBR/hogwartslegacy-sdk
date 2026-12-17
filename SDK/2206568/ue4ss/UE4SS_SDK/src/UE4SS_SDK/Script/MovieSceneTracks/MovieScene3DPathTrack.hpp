#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieScene3DConstraintTrack.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieScene3DPathTrack : public WSDK::UMovieScene3DConstraintTrack
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xA0

        // Functions.
    };


}
