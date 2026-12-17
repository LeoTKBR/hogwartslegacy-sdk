#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneNameableTrack.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMovieSceneSection;

    // Super Size: 0x90
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneCameraShakeSourceShakeTrack : public WSDK::UMovieSceneNameableTrack
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x90
        TArray<UMovieSceneSection*> CameraShakeSections{}; // 0x98

        // Functions.
    };


}
