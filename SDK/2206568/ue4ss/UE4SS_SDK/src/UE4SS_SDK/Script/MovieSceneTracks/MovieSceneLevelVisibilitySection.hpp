#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/ELevelVisibility.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneLevelVisibilitySection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xE8
        ELevelVisibility Visibility{}; // 0xF0
        uint8 padding_2[0x7]{}; // 0xF1
        TArray<FName> LevelNames{}; // 0xF8

        // Functions.
        void SetVisibility(ELevelVisibility InVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneLevelVisibilitySection:SetVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, ELevelVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLevelNames(TArray<FName>& InLevelNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneLevelVisibilitySection:SetLevelNames", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLevelNames, TArray<FName>, 0x0)
        }
        ELevelVisibility GetVisibility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneLevelVisibilitySection:GetVisibility", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ELevelVisibility, 0x0)
        }
        TArray<FName> GetLevelNames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneLevelVisibilitySection:GetLevelNames", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
    };


}
