#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UMovieSceneSection;
    class UMovieSceneTrack;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneTrackExtensions : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetSortingOrder(UMovieSceneTrack* Track, int32 SortingOrder)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneTrackExtensions:SetSortingOrder", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieSceneTrack*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SortingOrder, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSectionToKey(UMovieSceneTrack* Track, UMovieSceneSection* Section)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneTrackExtensions:SetSectionToKey", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieSceneTrack*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSection*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDisplayName(UMovieSceneTrack* Track, FText& InName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneTrackExtensions:SetDisplayName", 32)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieSceneTrack*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InName, FText, 0x8)
        }
        static void SetColorTint(UMovieSceneTrack* Track, FColor& ColorTint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneTrackExtensions:SetColorTint", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieSceneTrack*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ColorTint, FColor, 0x8)
        }
        static void RemoveSection(UMovieSceneTrack* Track, UMovieSceneSection* Section)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneTrackExtensions:RemoveSection", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieSceneTrack*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSection*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 GetSortingOrder(UMovieSceneTrack* Track)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneTrackExtensions:GetSortingOrder", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieSceneTrack*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static UMovieSceneSection* GetSectionToKey(UMovieSceneTrack* Track)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneTrackExtensions:GetSectionToKey", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieSceneTrack*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneSection*, 0x8)
        }
        static TArray<UMovieSceneSection*> GetSections(UMovieSceneTrack* Track)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneTrackExtensions:GetSections", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieSceneTrack*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMovieSceneSection*>, 0x8)
        }
        static FText GetDisplayName(UMovieSceneTrack* Track)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneTrackExtensions:GetDisplayName", 32)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieSceneTrack*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        static FColor GetColorTint(UMovieSceneTrack* Track)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneTrackExtensions:GetColorTint", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieSceneTrack*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FColor, 0x8)
        }
        static UMovieSceneSection* AddSection(UMovieSceneTrack* Track)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneTrackExtensions:AddSection", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieSceneTrack*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneSection*, 0x8)
        }
    };


}
