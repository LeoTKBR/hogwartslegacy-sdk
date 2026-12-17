#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/IntegralCurve.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneActorReferenceData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x228 (unaligned: 0x228, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneActorReferenceSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FMovieSceneActorReferenceData ActorReferenceData{}; // 0xE8
        FIntegralCurve ActorGuidIndexCurve{}; // 0x198
        TArray<FString> ActorGuidStrings{}; // 0x218

        // Functions.
    };


}
