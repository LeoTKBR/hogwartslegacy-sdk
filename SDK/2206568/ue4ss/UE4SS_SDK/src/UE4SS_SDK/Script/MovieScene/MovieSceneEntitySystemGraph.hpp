#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEntitySystemGraphNodes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneEntitySystemGraph
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x138;
        }

        FMovieSceneEntitySystemGraph& operator=(const FMovieSceneEntitySystemGraph& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x80]{}; // 0x0
        FMovieSceneEntitySystemGraphNodes Nodes{}; // 0x80
        uint8 padding_2[0x80]{}; // 0xB8

        // Functions.
    };


}
