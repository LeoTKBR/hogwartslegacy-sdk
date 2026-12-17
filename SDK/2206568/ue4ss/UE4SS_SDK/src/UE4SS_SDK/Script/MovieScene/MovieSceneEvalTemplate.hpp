#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/EMovieSceneCompletionMode.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplateBase.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UMovieSceneSection;

    // Super Size: 0x10
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneEvalTemplate : public WSDK::FMovieSceneEvalTemplateBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMovieSceneEvalTemplate& operator=(const FMovieSceneEvalTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EMovieSceneCompletionMode CompletionMode{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        TWeakObjectPtr<UMovieSceneSection> SourceSectionPtr{}; // 0x14
        uint8 padding_2[0x4]{}; // 0x1C

        // Functions.
    };


}
