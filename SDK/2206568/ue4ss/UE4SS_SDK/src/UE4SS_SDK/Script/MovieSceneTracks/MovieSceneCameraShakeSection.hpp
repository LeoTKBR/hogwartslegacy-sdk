#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/ECameraShakePlaySpace.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneCameraShakeSectionData.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCameraShakeBase;

    // Super Size: 0xE8
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneCameraShakeSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FMovieSceneCameraShakeSectionData ShakeData{}; // 0xE8
        TSubclassOf<UCameraShakeBase> ShakeClass{}; // 0x108
        float PlayScale{}; // 0x110
        ECameraShakePlaySpace PlaySpace{}; // 0x114
        uint8 padding_1[0x3]{}; // 0x115
        FRotator UserDefinedPlaySpace{}; // 0x118
        uint8 padding_2[0x4]{}; // 0x124

        // Functions.
    };


}
