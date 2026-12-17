#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigAnimationSectionTemplateParameters.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x568 (unaligned: 0x568, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigAnimationSectionTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x568;
        }

        FSceneRigAnimationSectionTemplate& operator=(const FSceneRigAnimationSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSceneRigAnimationSectionTemplateParameters Params{}; // 0x20

        // Functions.
    };


}
