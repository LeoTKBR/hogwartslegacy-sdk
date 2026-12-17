#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/QualifiedFrameTime.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IMovieSceneCustomClockSource : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void OnTick(float DeltaSeconds, float InPlayRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneCustomClockSource:OnTick", 8)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPlayRate, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnStopPlaying(FQualifiedFrameTime& InStopTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneCustomClockSource:OnStopPlaying", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InStopTime, FQualifiedFrameTime, 0x0)
        }
        void OnStartPlaying(FQualifiedFrameTime& InStartTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneCustomClockSource:OnStartPlaying", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InStartTime, FQualifiedFrameTime, 0x0)
        }
        FFrameTime OnRequestCurrentTime(FQualifiedFrameTime& InCurrentTime, float InPlayRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieScene.MovieSceneCustomClockSource:OnRequestCurrentTime", 28)
            UE_COPY_PROPERTY_CUSTOM(InPlayRate, float, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InCurrentTime, FQualifiedFrameTime, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FFrameTime, 0x14)
        }
    };


}
