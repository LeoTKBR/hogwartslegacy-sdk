#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/DirectoryPath.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSectionParameters.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class UMovieSceneSequence;

    // Super Size: 0xE8
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneSubSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FMovieSceneSectionParameters Parameters{}; // 0xE8
        float StartOffset{}; // 0x10C
        float TimeScale{}; // 0x110
        float PrerollTime{}; // 0x114
        uint8 NetworkMask{}; // 0x118
        uint8 padding_1[0x7]{}; // 0x119
        UMovieSceneSequence* SubSequence{}; // 0x120
        TLazyObjectPtr<AActor> ActorToRecord{}; // 0x128
        uint8 padding_2[0x4]{}; // 0x144
        FString TargetSequenceName{}; // 0x148
        FDirectoryPath TargetPathToRecordTo{}; // 0x158

        // Functions.
        void SetSequence(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSubSection:SetSequence", 8)
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_FUNCTION()
        }
        UMovieSceneSequence* GetSequence()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSubSection:GetSequence", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneSequence*, 0x0)
        }
    };


}
