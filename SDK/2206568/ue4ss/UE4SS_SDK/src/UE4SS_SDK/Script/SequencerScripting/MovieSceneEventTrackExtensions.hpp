#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class UMovieSceneEventRepeaterSection;
    class UMovieSceneEventTrack;
    class UMovieSceneEventTriggerSection;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneEventTrackExtensions : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static UMovieSceneEventTriggerSection* AddEventTriggerSection(UMovieSceneEventTrack* InTrack)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneEventTrackExtensions:AddEventTriggerSection", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneEventTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(InTrack, UMovieSceneEventTrack*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneEventTriggerSection*, 0x8)
        }
        static UMovieSceneEventRepeaterSection* AddEventRepeaterSection(UMovieSceneEventTrack* InTrack)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneEventTrackExtensions:AddEventRepeaterSection", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneEventTrackExtensions")
            UE_COPY_PROPERTY_CUSTOM(InTrack, UMovieSceneEventTrack*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneEventRepeaterSection*, 0x8)
        }
    };


}
