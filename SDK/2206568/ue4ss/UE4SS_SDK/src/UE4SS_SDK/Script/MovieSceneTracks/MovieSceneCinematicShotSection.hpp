#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSubSection.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x168
    // Size: 0x190 (unaligned: 0x190, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneCinematicShotSection : public WSDK::UMovieSceneSubSection
    {
    public:
        // Properties.
        FString ShotDisplayName{}; // 0x168
        FText DisplayName{}; // 0x178

        // Functions.
        void SetShotDisplayName(FString& InShotDisplayName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneCinematicShotSection:SetShotDisplayName", 16)
            UE_COPY_PROPERTY_CUSTOM(InShotDisplayName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        FString GetShotDisplayName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneCinematicShotSection:GetShotDisplayName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
    };


}
