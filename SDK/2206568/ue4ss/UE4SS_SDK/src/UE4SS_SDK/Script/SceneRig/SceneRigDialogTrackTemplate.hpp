#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigDialogTrackTemplateData.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigDialogTrackTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FSceneRigDialogTrackTemplate& operator=(const FSceneRigDialogTrackTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSceneRigDialogTrackTemplateData TemplateData{}; // 0x20

        // Functions.
    };


}
