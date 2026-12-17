#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/MovieScene/ESectionEvaluationFlags.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UMovieSceneSubSection;

    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneSubSectionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FMovieSceneSubSectionData& operator=(const FMovieSceneSubSectionData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UMovieSceneSubSection> Section{}; // 0x0
        FGuid ObjectBindingID{}; // 0x8
        ESectionEvaluationFlags flags{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19

        // Functions.
    };


}
