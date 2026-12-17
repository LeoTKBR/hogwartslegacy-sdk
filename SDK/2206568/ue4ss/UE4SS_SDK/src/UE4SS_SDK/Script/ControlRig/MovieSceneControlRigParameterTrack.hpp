#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneNameableTrack.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UControlRig;
    class UMovieSceneSection;

    // Super Size: 0x90
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneControlRigParameterTrack : public WSDK::UMovieSceneNameableTrack
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x90
        UControlRig* ControlRig{}; // 0xA0
        UMovieSceneSection* SectionToKey{}; // 0xA8
        TArray<UMovieSceneSection*> Sections{}; // 0xB0
        FName TrackName{}; // 0xC0

        // Functions.
    };


}
