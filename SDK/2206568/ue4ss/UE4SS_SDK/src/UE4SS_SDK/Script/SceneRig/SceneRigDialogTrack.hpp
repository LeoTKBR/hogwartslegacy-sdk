#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneNameableTrack.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneObjectBindingID.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMovieSceneSection;

    // Super Size: 0x90
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigDialogTrack : public WSDK::UMovieSceneNameableTrack
    {
    public:
        // Properties.
        TArray<FMovieSceneObjectBindingID> EventReceivers{}; // 0x90
        TArray<UMovieSceneSection*> Sections{}; // 0xA0

        // Functions.
    };


}
