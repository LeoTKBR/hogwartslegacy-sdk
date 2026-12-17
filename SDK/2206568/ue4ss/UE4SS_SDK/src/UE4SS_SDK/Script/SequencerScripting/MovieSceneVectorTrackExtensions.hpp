#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class UMovieSceneVectorTrack;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneVectorTrackExtensions : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetNumChannelsUsed(UMovieSceneVectorTrack* Track, int32 InNumChannelsUsed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneVectorTrackExtensions:SetNumChannelsUsed", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneVectorTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieSceneVectorTrack*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNumChannelsUsed, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 GetNumChannelsUsed(UMovieSceneVectorTrack* Track)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneVectorTrackExtensions:GetNumChannelsUsed", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneVectorTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(Track, UMovieSceneVectorTrack*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
    };


}
