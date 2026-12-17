#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameRate.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/QualifiedFrameTime.hpp>
#include <UE4SS_SDK/Script/MovieScene/EMovieScenePlayerStatus.hpp>
#include <UE4SS_SDK/Script/MovieScene/EUpdatePositionMethod.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneObjectBindingID.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneRootEvaluationTemplateInstance.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequencePlaybackParams.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequencePlaybackSettings.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequenceReplProperties.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class IMovieScenePlaybackClient;
    class UMovieSceneSequence;
    class UMovieSceneSequenceTickManager;
    class UObject;

    // Super Size: 0x28
    // Size: 0x4E8 (unaligned: 0x4E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneSequencePlayer : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x238]{}; // 0x28
        FMulticastScriptDelegate OnPlay{}; // 0x260
        FMulticastScriptDelegate OnPlayReverse{}; // 0x270
        FMulticastScriptDelegate OnStop{}; // 0x280
        FMulticastScriptDelegate OnPause{}; // 0x290
        FMulticastScriptDelegate OnFinished{}; // 0x2A0
        TEnumAsByte<EMovieScenePlayerStatus::Type> status{}; // 0x2B0
        uint8 padding_2[0x3]{}; // 0x2B1
        uint8 bReversePlayback : 1{}; // 0x2B4 (0x1)
        uint8 padding_3 : 1{}; // 0x2B4 (0x2)
        uint8 padding_4 : 1{}; // 0x2B4 (0x4)
        uint8 padding_5 : 1{}; // 0x2B4 (0x8)
        uint8 padding_6 : 1{}; // 0x2B4 (0x10)
        uint8 padding_7 : 1{}; // 0x2B4 (0x20)
        uint8 padding_8 : 1{}; // 0x2B4 (0x40)
        uint8 padding_9 : 1{}; // 0x2B4 (0x80)
        uint8 padding_10[0x3]{}; // 0x2B5
        UMovieSceneSequence* Sequence{}; // 0x2B8
        FFrameNumber StartTime{}; // 0x2C0
        int32 DurationFrames{}; // 0x2C4
        float DurationSubFrames{}; // 0x2C8
        int32 CurrentNumLoops{}; // 0x2CC
        FMovieSceneSequencePlaybackSettings PlaybackSettings{}; // 0x2D0
        uint8 padding_11[0x4]{}; // 0x2E4
        FMovieSceneRootEvaluationTemplateInstance RootTemplateInstance{}; // 0x2E8
        uint8 padding_12[0x68]{}; // 0x3D0
        FMovieSceneSequenceReplProperties NetSyncProps{}; // 0x438
        TScriptInterface<IMovieScenePlaybackClient> PlaybackClient{}; // 0x448
        UMovieSceneSequenceTickManager* TickManager{}; // 0x458
        uint8 padding_13[0x88]{}; // 0x460

        // Functions.
        void StopAtCurrentTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:StopAtCurrentTime", 0)
            UE_CALL_FUNCTION()
        }
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:Stop", 0)
            UE_CALL_FUNCTION()
        }
        void SetTimeRange(float StartTime, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:SetTimeRange", 8)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetPlayRate(float PlayRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:SetPlayRate", 4)
            UE_COPY_PROPERTY_CUSTOM(PlayRate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlaybackPosition(FMovieSceneSequencePlaybackParams PlaybackParams)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:SetPlaybackPosition", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFrameTime, PlaybackParams.Frame, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PlaybackParams.Time, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, PlaybackParams.MarkedFrame, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EMovieScenePositionType, PlaybackParams.PositionType, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EUpdatePositionMethod, PlaybackParams.UpdateMethod, 0x0, 0x21)
            UE_CALL_FUNCTION()
        }
        void SetFrameRate(FFrameRate FrameRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:SetFrameRate", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FrameRate.Numerator, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FrameRate.Denominator, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetFrameRange(int32 StartFrame, int32 Duration, float SubFrames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:SetFrameRange", 12)
            UE_COPY_PROPERTY_CUSTOM(StartFrame, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(SubFrames, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetDisableCameraCuts(bool bInDisableCameraCuts)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:SetDisableCameraCuts", 1)
            UE_COPY_PROPERTY_CUSTOM(bInDisableCameraCuts, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ScrubToSeconds(float TimeInSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:ScrubToSeconds", 4)
            UE_COPY_PROPERTY_CUSTOM(TimeInSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool ScrubToMarkedFrame(FString& InLabel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:ScrubToMarkedFrame", 17)
            UE_COPY_PROPERTY_CUSTOM(InLabel, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void ScrubToFrame(FFrameTime NewPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:ScrubToFrame", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFrameNumber, NewPosition.FrameNumber, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewPosition.SubFrame, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void Scrub()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:Scrub", 0)
            UE_CALL_FUNCTION()
        }
        void RPC_OnStopEvent(FFrameTime StoppedTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:RPC_OnStopEvent", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFrameNumber, StoppedTime.FrameNumber, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StoppedTime.SubFrame, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void RPC_ExplicitServerUpdateEvent(EUpdatePositionMethod Method, FFrameTime RelevantTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:RPC_ExplicitServerUpdateEvent", 12)
            UE_COPY_PROPERTY_CUSTOM(Method, EUpdatePositionMethod, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFrameNumber, RelevantTime.FrameNumber, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RelevantTime.SubFrame, 0x4, 0x4)
            UE_CALL_FUNCTION()
        }
        void RestoreState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:RestoreState", 0)
            UE_CALL_FUNCTION()
        }
        void PlayToSeconds(float TimeInSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:PlayToSeconds", 4)
            UE_COPY_PROPERTY_CUSTOM(TimeInSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool PlayToMarkedFrame(FString& InLabel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:PlayToMarkedFrame", 17)
            UE_COPY_PROPERTY_CUSTOM(InLabel, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void PlayToFrame(FFrameTime NewPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:PlayToFrame", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFrameNumber, NewPosition.FrameNumber, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewPosition.SubFrame, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void PlayTo(FMovieSceneSequencePlaybackParams PlaybackParams)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:PlayTo", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFrameTime, PlaybackParams.Frame, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PlaybackParams.Time, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, PlaybackParams.MarkedFrame, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EMovieScenePositionType, PlaybackParams.PositionType, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EUpdatePositionMethod, PlaybackParams.UpdateMethod, 0x0, 0x21)
            UE_CALL_FUNCTION()
        }
        void PlayReverse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:PlayReverse", 0)
            UE_CALL_FUNCTION()
        }
        void PlayLooping(int32 NumLoops)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:PlayLooping", 4)
            UE_COPY_PROPERTY_CUSTOM(NumLoops, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Play()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:Play", 0)
            UE_CALL_FUNCTION()
        }
        void Pause()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:Pause", 0)
            UE_CALL_FUNCTION()
        }
        void JumpToSeconds(float TimeInSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:JumpToSeconds", 4)
            UE_COPY_PROPERTY_CUSTOM(TimeInSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool JumpToMarkedFrame(FString& InLabel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:JumpToMarkedFrame", 17)
            UE_COPY_PROPERTY_CUSTOM(InLabel, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void JumpToFrame(FFrameTime NewPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:JumpToFrame", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFrameNumber, NewPosition.FrameNumber, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewPosition.SubFrame, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        bool IsReversed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:IsReversed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:IsPlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPaused()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:IsPaused", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void GoToEndAndStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:GoToEndAndStop", 0)
            UE_CALL_FUNCTION()
        }
        FQualifiedFrameTime GetStartTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:GetStartTime", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FQualifiedFrameTime, 0x0)
        }
        UMovieSceneSequence* GetSequence()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:GetSequence", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneSequence*, 0x0)
        }
        float GetPlayRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:GetPlayRate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        TArray<FMovieSceneObjectBindingID> GetObjectBindings(UObject* InObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:GetObjectBindings", 24)
            UE_COPY_PROPERTY_CUSTOM(InObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FMovieSceneObjectBindingID>, 0x8)
        }
        FFrameRate GetFrameRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:GetFrameRate", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFrameRate, 0x0)
        }
        int32 GetFrameDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:GetFrameDuration", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FQualifiedFrameTime GetEndTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:GetEndTime", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FQualifiedFrameTime, 0x0)
        }
        FQualifiedFrameTime GetDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:GetDuration", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FQualifiedFrameTime, 0x0)
        }
        bool GetDisableCameraCuts()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:GetDisableCameraCuts", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FQualifiedFrameTime GetCurrentTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:GetCurrentTime", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FQualifiedFrameTime, 0x0)
        }
        TArray<UObject*> GetBoundObjects(FMovieSceneObjectBindingID ObjectBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:GetBoundObjects", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGuid, ObjectBinding.Guid, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ObjectBinding.SequenceID, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ObjectBinding.ResolveParentIndex, 0x0, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UObject*>, 0x18)
        }
        void ChangePlaybackDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneSequencePlayer:ChangePlaybackDirection", 0)
            UE_CALL_FUNCTION()
        }
    };


}
