#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieScene3DConstraintSection.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieScene3DPathSection_Axis.hpp>

namespace WSDK
{
    // Super Size: 0x110
    // Size: 0x1B8 (unaligned: 0x1B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieScene3DPathSection : public WSDK::UMovieScene3DConstraintSection
    {
    public:
        // Properties.
        FMovieSceneFloatChannel TimingCurve{}; // 0x110
        MovieScene3DPathSection_Axis FrontAxisEnum{}; // 0x1B0
        MovieScene3DPathSection_Axis UpAxisEnum{}; // 0x1B1
        uint8 padding_1[0x2]{}; // 0x1B2
        uint8 bFollow : 1{}; // 0x1B4 (0x1)
        uint8 bReverse : 1{}; // 0x1B4 (0x2)
        uint8 bForceUpright : 1{}; // 0x1B4 (0x4)
        uint8 padding_2[0x3]{}; // 0x1B5

        // Functions.
    };


}
