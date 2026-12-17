#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameRate.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timecode.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/MovieScene/EMovieSceneEvaluationType.hpp>
#include <UE4SS_SDK/Script/MovieScene/EMovieSceneObjectBindingSpace.hpp>
#include <UE4SS_SDK/Script/MovieScene/EUpdateClockSource.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneMarkedFrame.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneObjectBindingID.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/SequencerBindingProxy.hpp>
#include <UE4SS_SDK/Script/SequencerScripting/SequencerScriptingRange.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UMovieScene;
    class UMovieSceneFolder;
    class UMovieSceneSequence;
    class UMovieSceneTrack;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneSequenceExtensions : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SortMarkedFrames(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:SortMarkedFrames", 8)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetWorkRangeStart(UMovieSceneSequence* InSequence, float StartTimeInSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:SetWorkRangeStart", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(InSequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartTimeInSeconds, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetWorkRangeEnd(UMovieSceneSequence* InSequence, float EndTimeInSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:SetWorkRangeEnd", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(InSequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndTimeInSeconds, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetViewRangeStart(UMovieSceneSequence* InSequence, float StartTimeInSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:SetViewRangeStart", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(InSequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartTimeInSeconds, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetViewRangeEnd(UMovieSceneSequence* InSequence, float EndTimeInSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:SetViewRangeEnd", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(InSequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndTimeInSeconds, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetTickResolutionDirectly(UMovieSceneSequence* Sequence, FFrameRate TickResolution)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:SetTickResolutionDirectly", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TickResolution.Numerator, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TickResolution.Denominator, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetTickResolution(UMovieSceneSequence* Sequence, FFrameRate TickResolution)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:SetTickResolution", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TickResolution.Numerator, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TickResolution.Denominator, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetReadOnly(UMovieSceneSequence* Sequence, bool bInReadOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:SetReadOnly", 9)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInReadOnly, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetPlaybackStartSeconds(UMovieSceneSequence* Sequence, float StartTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:SetPlaybackStartSeconds", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetPlaybackStart(UMovieSceneSequence* Sequence, int32 StartFrame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:SetPlaybackStart", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartFrame, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetPlaybackEndSeconds(UMovieSceneSequence* Sequence, float EndTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:SetPlaybackEndSeconds", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndTime, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetPlaybackEnd(UMovieSceneSequence* Sequence, int32 EndFrame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:SetPlaybackEnd", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndFrame, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetMarkedFrame(UMovieSceneSequence* Sequence, int32 InMarkIndex, FFrameNumber InFrameNumber)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:SetMarkedFrame", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMarkIndex, int32, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InFrameNumber.Value, 0xC, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetEvaluationType(UMovieSceneSequence* InSequence, EMovieSceneEvaluationType InEvaluationType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:SetEvaluationType", 9)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(InSequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEvaluationType, EMovieSceneEvaluationType, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDisplayRate(UMovieSceneSequence* Sequence, FFrameRate DisplayRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:SetDisplayRate", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, DisplayRate.Numerator, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, DisplayRate.Denominator, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetClockSource(UMovieSceneSequence* InSequence, EUpdateClockSource InClockSource)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:SetClockSource", 9)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(InSequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InClockSource, EUpdateClockSource, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static FSequencerBindingProxy ResolveBindingID(UMovieSceneSequence* MasterSequence, FMovieSceneObjectBindingID InObjectBindingID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:ResolveBindingID", 56)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(MasterSequence, UMovieSceneSequence*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGuid, InObjectBindingID.Guid, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InObjectBindingID.SequenceID, 0x8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InObjectBindingID.ResolveParentIndex, 0x8, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSequencerBindingProxy, 0x20)
        }
        static bool RemoveMasterTrack(UMovieSceneSequence* Sequence, UMovieSceneTrack* MasterTrack)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:RemoveMasterTrack", 17)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MasterTrack, UMovieSceneTrack*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static FSequencerScriptingRange MakeRangeSeconds(UMovieSceneSequence* Sequence, float StartTime, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:MakeRangeSeconds", 36)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSequencerScriptingRange, 0x10)
        }
        static FSequencerScriptingRange MakeRange(UMovieSceneSequence* Sequence, int32 StartFrame, int32 Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:MakeRange", 36)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartFrame, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Duration, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSequencerScriptingRange, 0x10)
        }
        static FMovieSceneObjectBindingID MakeBindingID(UMovieSceneSequence* MasterSequence, FSequencerBindingProxy& InBinding, EMovieSceneObjectBindingSpace Space)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:MakeBindingID", 60)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(MasterSequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Space, EMovieSceneObjectBindingSpace, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FMovieSceneObjectBindingID, 0x24)
        }
        static TArray<UObject*> LocateBoundObjects(UMovieSceneSequence* Sequence, FSequencerBindingProxy& InBinding, UObject* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:LocateBoundObjects", 56)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Context, UObject*, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(TArray<UObject*>, 0x28)
        }
        static bool IsReadOnly(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:IsReadOnly", 9)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static float GetWorkRangeStart(UMovieSceneSequence* InSequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetWorkRangeStart", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(InSequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float GetWorkRangeEnd(UMovieSceneSequence* InSequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetWorkRangeEnd", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(InSequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float GetViewRangeStart(UMovieSceneSequence* InSequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetViewRangeStart", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(InSequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float GetViewRangeEnd(UMovieSceneSequence* InSequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetViewRangeEnd", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(InSequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static FTimecode GetTimecodeSource(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetTimecodeSource", 28)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimecode, 0x8)
        }
        static FFrameRate GetTickResolution(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetTickResolution", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFrameRate, 0x8)
        }
        static TArray<FSequencerBindingProxy> GetSpawnables(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetSpawnables", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FSequencerBindingProxy>, 0x8)
        }
        static TArray<UMovieSceneFolder*> GetRootFoldersInSequence(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetRootFoldersInSequence", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMovieSceneFolder*>, 0x8)
        }
        static TArray<FSequencerBindingProxy> GetPossessables(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetPossessables", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FSequencerBindingProxy>, 0x8)
        }
        static FMovieSceneObjectBindingID GetPortableBindingID(UMovieSceneSequence* MasterSequence, UMovieSceneSequence* DestinationSequence, FSequencerBindingProxy& InBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetPortableBindingID", 64)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(MasterSequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DestinationSequence, UMovieSceneSequence*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FMovieSceneObjectBindingID, 0x28)
        }
        static float GetPlaybackStartSeconds(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetPlaybackStartSeconds", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static int32 GetPlaybackStart(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetPlaybackStart", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static FSequencerScriptingRange GetPlaybackRange(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetPlaybackRange", 28)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSequencerScriptingRange, 0x8)
        }
        static float GetPlaybackEndSeconds(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetPlaybackEndSeconds", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static int32 GetPlaybackEnd(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetPlaybackEnd", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static UMovieScene* GetMovieScene(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetMovieScene", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMovieScene*, 0x8)
        }
        static TArray<UMovieSceneTrack*> GetMasterTracks(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetMasterTracks", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMovieSceneTrack*>, 0x8)
        }
        static TArray<FMovieSceneMarkedFrame> GetMarkedFrames(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetMarkedFrames", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FMovieSceneMarkedFrame>, 0x8)
        }
        static EMovieSceneEvaluationType GetEvaluationType(UMovieSceneSequence* InSequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetEvaluationType", 9)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(InSequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EMovieSceneEvaluationType, 0x8)
        }
        static FFrameRate GetDisplayRate(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetDisplayRate", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFrameRate, 0x8)
        }
        static EUpdateClockSource GetClockSource(UMovieSceneSequence* InSequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetClockSource", 9)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(InSequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EUpdateClockSource, 0x8)
        }
        static TArray<FSequencerBindingProxy> GetBindings(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetBindings", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FSequencerBindingProxy>, 0x8)
        }
        static FMovieSceneObjectBindingID GetBindingID(FSequencerBindingProxy& InBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:GetBindingID", 48)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBinding, FSequencerBindingProxy, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMovieSceneObjectBindingID, 0x18)
        }
        static int32 FindNextMarkedFrame(UMovieSceneSequence* Sequence, FFrameNumber InFrameNumber, bool bForward)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:FindNextMarkedFrame", 20)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InFrameNumber.Value, 0x8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForward, bool, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static TArray<UMovieSceneTrack*> FindMasterTracksByType(UMovieSceneSequence* Sequence, TSubclassOf<UMovieSceneTrack> TrackType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:FindMasterTracksByType", 32)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TrackType, TSubclassOf<UMovieSceneTrack>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMovieSceneTrack*>, 0x10)
        }
        static TArray<UMovieSceneTrack*> FindMasterTracksByExactType(UMovieSceneSequence* Sequence, TSubclassOf<UMovieSceneTrack> TrackType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:FindMasterTracksByExactType", 32)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TrackType, TSubclassOf<UMovieSceneTrack>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMovieSceneTrack*>, 0x10)
        }
        static int32 FindMarkedFrameByLabel(UMovieSceneSequence* Sequence, FString& InLabel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:FindMarkedFrameByLabel", 28)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InLabel, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x18)
        }
        static int32 FindMarkedFrameByFrameNumber(UMovieSceneSequence* Sequence, FFrameNumber InFrameNumber)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:FindMarkedFrameByFrameNumber", 16)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InFrameNumber.Value, 0x8, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        static FSequencerBindingProxy FindBindingByName(UMovieSceneSequence* Sequence, FString& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:FindBindingByName", 48)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSequencerBindingProxy, 0x18)
        }
        static FSequencerBindingProxy FindBindingById(UMovieSceneSequence* Sequence, FGuid BindingID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:FindBindingById", 48)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, BindingID.A, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, BindingID.b, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, BindingID.C, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, BindingID.D, 0x8, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSequencerBindingProxy, 0x18)
        }
        static void DeleteMarkedFrames(UMovieSceneSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:DeleteMarkedFrames", 8)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DeleteMarkedFrame(UMovieSceneSequence* Sequence, int32 DeleteIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:DeleteMarkedFrame", 12)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeleteIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static FSequencerBindingProxy AddSpawnableFromInstance(UMovieSceneSequence* Sequence, UObject* ObjectToSpawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:AddSpawnableFromInstance", 40)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ObjectToSpawn, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSequencerBindingProxy, 0x10)
        }
        static FSequencerBindingProxy AddSpawnableFromClass(UMovieSceneSequence* Sequence, UClass* ClassToSpawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:AddSpawnableFromClass", 40)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ClassToSpawn, UClass*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSequencerBindingProxy, 0x10)
        }
        static UMovieSceneFolder* AddRootFolderToSequence(UMovieSceneSequence* Sequence, FString& NewFolderName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:AddRootFolderToSequence", 32)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewFolderName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneFolder*, 0x18)
        }
        static FSequencerBindingProxy AddPossessable(UMovieSceneSequence* Sequence, UObject* ObjectToPossess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:AddPossessable", 40)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ObjectToPossess, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSequencerBindingProxy, 0x10)
        }
        static UMovieSceneTrack* AddMasterTrack(UMovieSceneSequence* Sequence, TSubclassOf<UMovieSceneTrack> TrackType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:AddMasterTrack", 24)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TrackType, TSubclassOf<UMovieSceneTrack>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneTrack*, 0x10)
        }
        static int32 AddMarkedFrame(UMovieSceneSequence* Sequence, FMovieSceneMarkedFrame& InMarkedFrame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SequencerScripting.MovieSceneSequenceExtensions:AddMarkedFrame", 44)
            UE_SET_STATIC_SELF("/Script/SequencerScripting.Default__MovieSceneSequenceExtensions")
            UE_COPY_PROPERTY_CUSTOM(Sequence, UMovieSceneSequence*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMarkedFrame, FMovieSceneMarkedFrame, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x28)
        }
    };


}
