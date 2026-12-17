#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UMovieSceneScriptingChannel;
    class UMovieSceneSection;
    class UMovieSceneSequence;
    class UMovieSceneSubSection;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneSectionExtensions : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetStartFrameSeconds(UMovieSceneSection* Section, float StartTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSectionExtensions:SetStartFrameSeconds", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSectionExtensions")
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSection*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetStartFrameBounded(UMovieSceneSection* Section, bool bIsBounded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSectionExtensions:SetStartFrameBounded", 9)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSectionExtensions")
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSection*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsBounded, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetStartFrame(UMovieSceneSection* Section, int32 StartFrame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSectionExtensions:SetStartFrame", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSectionExtensions")
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSection*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartFrame, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetRangeSeconds(UMovieSceneSection* Section, float StartTime, float EndTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSectionExtensions:SetRangeSeconds", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSectionExtensions")
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSection*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EndTime, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetRange(UMovieSceneSection* Section, int32 StartFrame, int32 EndFrame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSectionExtensions:SetRange", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSectionExtensions")
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSection*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartFrame, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EndFrame, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetEndFrameSeconds(UMovieSceneSection* Section, float EndTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSectionExtensions:SetEndFrameSeconds", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSectionExtensions")
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSection*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndTime, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetEndFrameBounded(UMovieSceneSection* Section, bool bIsBounded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSectionExtensions:SetEndFrameBounded", 9)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSectionExtensions")
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSection*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsBounded, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetEndFrame(UMovieSceneSection* Section, int32 EndFrame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSectionExtensions:SetEndFrame", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSectionExtensions")
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSection*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndFrame, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool HasStartFrame(UMovieSceneSection* Section)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSectionExtensions:HasStartFrame", 9)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSectionExtensions")
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSection*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool HasEndFrame(UMovieSceneSection* Section)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSectionExtensions:HasEndFrame", 9)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSectionExtensions")
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSection*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static float GetStartFrameSeconds(UMovieSceneSection* Section)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSectionExtensions:GetStartFrameSeconds", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSectionExtensions")
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSection*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static int32 GetStartFrame(UMovieSceneSection* Section)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSectionExtensions:GetStartFrame", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSectionExtensions")
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSection*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int32 GetParentSequenceFrame(UMovieSceneSubSection* Section, int32 InFrame, UMovieSceneSequence* ParentSequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSectionExtensions:GetParentSequenceFrame", 28)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSectionExtensions")
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSubSection*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFrame, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ParentSequence, UMovieSceneSequence*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x18)
        }
        static float GetEndFrameSeconds(UMovieSceneSection* Section)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSectionExtensions:GetEndFrameSeconds", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSectionExtensions")
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSection*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static int32 GetEndFrame(UMovieSceneSection* Section)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSectionExtensions:GetEndFrame", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSectionExtensions")
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSection*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static TArray<UMovieSceneScriptingChannel*> GetChannels(UMovieSceneSection* Section)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSectionExtensions:GetChannels", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSectionExtensions")
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSection*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMovieSceneScriptingChannel*>, 0x8)
        }
        static TArray<UMovieSceneScriptingChannel*> FindChannelsByType(UMovieSceneSection* Section, TSubclassOf<UMovieSceneScriptingChannel> ChannelType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSectionExtensions:FindChannelsByType", 32)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSectionExtensions")
            UE_COPY_PROPERTY_CUSTOM(Section, UMovieSceneSection*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChannelType, TSubclassOf<UMovieSceneScriptingChannel>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMovieSceneScriptingChannel*>, 0x10)
        }
    };


}
