#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UMovieSceneSection;
    class UMovieSceneTrackInstance;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneTrackInstanceComponent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FMovieSceneTrackInstanceComponent& operator=(const FMovieSceneTrackInstanceComponent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMovieSceneSection* Owner{}; // 0x0
        TSubclassOf<UMovieSceneTrackInstance> TrackInstanceClass{}; // 0x8

        // Functions.
    };


}
