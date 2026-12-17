#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UMovieSceneAudioCaptureProtocolBase;
    class UMovieSceneImageCaptureProtocolBase;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneCaptureEnvironment : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static bool IsCaptureInProgress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.MovieSceneCaptureEnvironment:IsCaptureInProgress", 1)
            UE_SET_STATIC_SELF("/Script/MovieSceneCapture.Default__MovieSceneCaptureEnvironment")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static int32 GetCaptureFrameNumber()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.MovieSceneCaptureEnvironment:GetCaptureFrameNumber", 4)
            UE_SET_STATIC_SELF("/Script/MovieSceneCapture.Default__MovieSceneCaptureEnvironment")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static float GetCaptureElapsedTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.MovieSceneCaptureEnvironment:GetCaptureElapsedTime", 4)
            UE_SET_STATIC_SELF("/Script/MovieSceneCapture.Default__MovieSceneCaptureEnvironment")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static UMovieSceneImageCaptureProtocolBase* FindImageCaptureProtocol()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.MovieSceneCaptureEnvironment:FindImageCaptureProtocol", 8)
            UE_SET_STATIC_SELF("/Script/MovieSceneCapture.Default__MovieSceneCaptureEnvironment")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneImageCaptureProtocolBase*, 0x0)
        }
        static UMovieSceneAudioCaptureProtocolBase* FindAudioCaptureProtocol()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.MovieSceneCaptureEnvironment:FindAudioCaptureProtocol", 8)
            UE_SET_STATIC_SELF("/Script/MovieSceneCapture.Default__MovieSceneCaptureEnvironment")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneAudioCaptureProtocolBase*, 0x0)
        }
    };


}
