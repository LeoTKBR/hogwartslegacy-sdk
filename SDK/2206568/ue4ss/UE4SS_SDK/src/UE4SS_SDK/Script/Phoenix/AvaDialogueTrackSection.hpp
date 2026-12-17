#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaDialogueTrackSectionData.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API UAvaDialogueTrackSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FAvaDialogueTrackSectionData SectionData{}; // 0xE8

        // Functions.
    };


}
