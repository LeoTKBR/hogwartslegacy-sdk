#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameRate.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFrameRange.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequenceID.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequenceInstanceDataPtr.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequenceTransform.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneSubSequenceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x108;
        }

        FMovieSceneSubSequenceData& operator=(const FMovieSceneSubSequenceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSoftObjectPath Sequence{}; // 0x0
        FMovieSceneSequenceTransform OuterToInnerTransform{}; // 0x18
        FMovieSceneSequenceTransform RootToSequenceTransform{}; // 0x38
        FFrameRate TickResolution{}; // 0x58
        FMovieSceneSequenceID DeterministicSequenceID{}; // 0x60
        FMovieSceneFrameRange ParentPlayRange{}; // 0x64
        FFrameNumber ParentStartFrameOffset{}; // 0x74
        FFrameNumber ParentEndFrameOffset{}; // 0x78
        FFrameNumber ParentFirstLoopStartFrameOffset{}; // 0x7C
        bool bCanLoop{}; // 0x80
        uint8 padding_1[0x3]{}; // 0x81
        FMovieSceneFrameRange PlayRange{}; // 0x84
        FMovieSceneFrameRange FullPlayRange{}; // 0x94
        FMovieSceneFrameRange UnwarpedPlayRange{}; // 0xA4
        FMovieSceneFrameRange PreRollRange{}; // 0xB4
        FMovieSceneFrameRange PostRollRange{}; // 0xC4
        int16 HierarchicalBias{}; // 0xD4
        bool bHasHierarchicalEasing{}; // 0xD6
        uint8 padding_2[0x1]{}; // 0xD7
        FMovieSceneSequenceInstanceDataPtr InstanceData{}; // 0xD8
        uint8 padding_3[0x8]{}; // 0xF0
        FGuid SubSectionSignature{}; // 0xF8

        // Functions.
    };


}
