#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneObjectBindingID.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieScene3DPathSection_Axis.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieScene3DPathSectionTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FMovieScene3DPathSectionTemplate& operator=(const FMovieScene3DPathSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneObjectBindingID PathBindingID{}; // 0x20
        FMovieSceneFloatChannel TimingCurve{}; // 0x38
        MovieScene3DPathSection_Axis FrontAxisEnum{}; // 0xD8
        MovieScene3DPathSection_Axis UpAxisEnum{}; // 0xD9
        uint8 padding_1[0x2]{}; // 0xDA
        uint8 bFollow : 1{}; // 0xDC (0x1)
        uint8 bReverse : 1{}; // 0xDC (0x2)
        uint8 bForceUpright : 1{}; // 0xDC (0x4)
        uint8 padding_2[0x3]{}; // 0xDD

        // Functions.
    };


}
