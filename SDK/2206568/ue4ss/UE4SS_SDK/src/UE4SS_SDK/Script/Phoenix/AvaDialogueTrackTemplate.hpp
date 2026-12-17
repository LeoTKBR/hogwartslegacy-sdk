#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaDialogueTrackTemplateData.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAvaDialogueTrackTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FAvaDialogueTrackTemplate& operator=(const FAvaDialogueTrackTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FAvaDialogueTrackTemplateData TemplateData{}; // 0x20

        // Functions.
    };


}
