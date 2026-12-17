#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneCameraAnimSectionData.hpp>

namespace WSDK
{
    class UCameraAnim;

    // Super Size: 0xE8
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneCameraAnimSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FMovieSceneCameraAnimSectionData AnimData{}; // 0xE8
        UCameraAnim* CameraAnim{}; // 0x108
        float PlayRate{}; // 0x110
        float PlayScale{}; // 0x114
        float BlendInTime{}; // 0x118
        float BlendOutTime{}; // 0x11C
        bool bLooping{}; // 0x120
        uint8 padding_1[0x7]{}; // 0x121

        // Functions.
    };


}
