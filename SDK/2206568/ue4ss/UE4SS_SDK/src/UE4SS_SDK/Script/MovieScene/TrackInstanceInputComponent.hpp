#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UMovieSceneSection;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTrackInstanceInputComponent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FTrackInstanceInputComponent& operator=(const FTrackInstanceInputComponent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMovieSceneSection* Section{}; // 0x0
        int32 OutputIndex{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC

        // Functions.
    };


}
