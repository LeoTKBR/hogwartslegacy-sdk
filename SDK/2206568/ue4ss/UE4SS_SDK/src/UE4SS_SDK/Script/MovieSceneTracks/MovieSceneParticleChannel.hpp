#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneByteChannel.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneParticleChannel : public WSDK::FMovieSceneByteChannel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FMovieSceneParticleChannel& operator=(const FMovieSceneParticleChannel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
