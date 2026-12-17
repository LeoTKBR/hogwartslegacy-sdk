#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFrameRange.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneTrackIdentifier.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneTemplateGenerationLedger
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FMovieSceneTemplateGenerationLedger& operator=(const FMovieSceneTemplateGenerationLedger& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneTrackIdentifier LastTrackIdentifier{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TMap<FGuid, FMovieSceneTrackIdentifier> TrackSignatureToTrackIdentifier{}; // 0x8
        TMap<FGuid, FMovieSceneFrameRange> SubSectionRanges{}; // 0x58

        // Functions.
    };


}
