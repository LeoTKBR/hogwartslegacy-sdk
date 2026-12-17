#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameRate.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/MovieScene/EMovieSceneEvaluationType.hpp>
#include <UE4SS_SDK/Script/MovieScene/EUpdateClockSource.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneBinding.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFrameRange.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneMarkedFrame.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneObjectBindingIDs.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieScenePossessable.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSignedObject.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSpawnable.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMovieSceneTrack;

    // Super Size: 0x50
    // Size: 0x148 (unaligned: 0x148, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieScene : public WSDK::UMovieSceneSignedObject
    {
    public:
        // Properties.
        TArray<FMovieSceneSpawnable> Spawnables{}; // 0x50
        TArray<FMovieScenePossessable> Possessables{}; // 0x60
        TArray<FMovieSceneBinding> ObjectBindings{}; // 0x70
        TMap<FName, FMovieSceneObjectBindingIDs> BindingGroups{}; // 0x80
        TArray<UMovieSceneTrack*> MasterTracks{}; // 0xD0
        UMovieSceneTrack* CameraCutTrack{}; // 0xE0
        FMovieSceneFrameRange SelectionRange{}; // 0xE8
        FMovieSceneFrameRange PlaybackRange{}; // 0xF8
        FFrameRate TickResolution{}; // 0x108
        FFrameRate DisplayRate{}; // 0x110
        EMovieSceneEvaluationType EvaluationType{}; // 0x118
        EUpdateClockSource ClockSource{}; // 0x119
        uint8 padding_1[0x6]{}; // 0x11A
        FSoftObjectPath CustomClockSourcePath{}; // 0x120
        TArray<FMovieSceneMarkedFrame> MarkedFrames{}; // 0x138

        // Functions.
    };


}
