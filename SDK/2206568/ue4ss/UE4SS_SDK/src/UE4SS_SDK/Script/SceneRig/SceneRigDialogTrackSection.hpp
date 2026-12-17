#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigDialogTrackSectionData.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigDialogTrackSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FSceneRigDialogTrackSectionData SectionData{}; // 0xE8

        // Functions.
    };


}
