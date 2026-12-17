#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/MovieSceneCaptureSettings.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UMovieSceneAudioCaptureProtocolBase;
    class UMovieSceneCaptureProtocolBase;
    class UMovieSceneImageCaptureProtocolBase;

    // Super Size: 0x28
    // Size: 0x230 (unaligned: 0x230, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneCapture : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        FSoftClassPath ImageCaptureProtocolType{}; // 0x38
        FSoftClassPath AudioCaptureProtocolType{}; // 0x50
        UMovieSceneImageCaptureProtocolBase* ImageCaptureProtocol{}; // 0x68
        UMovieSceneAudioCaptureProtocolBase* AudioCaptureProtocol{}; // 0x70
        FMovieSceneCaptureSettings Settings{}; // 0x78
        bool bUseSeparateProcess{}; // 0xE8
        bool bCloseEditorWhenCaptureStarts{}; // 0xE9
        uint8 padding_2[0x6]{}; // 0xEA
        FString AdditionalCommandLineArguments{}; // 0xF0
        FString InheritedCommandLineArguments{}; // 0x100
        uint8 padding_3[0x120]{}; // 0x110

        // Functions.
        void SetImageCaptureProtocolType(TSubclassOf<UMovieSceneCaptureProtocolBase> ProtocolType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.MovieSceneCapture:SetImageCaptureProtocolType", 8)
            UE_COPY_PROPERTY_CUSTOM(ProtocolType, TSubclassOf<UMovieSceneCaptureProtocolBase>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAudioCaptureProtocolType(TSubclassOf<UMovieSceneCaptureProtocolBase> ProtocolType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.MovieSceneCapture:SetAudioCaptureProtocolType", 8)
            UE_COPY_PROPERTY_CUSTOM(ProtocolType, TSubclassOf<UMovieSceneCaptureProtocolBase>, 0x0)
            UE_CALL_FUNCTION()
        }
        UMovieSceneCaptureProtocolBase* GetImageCaptureProtocol()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.MovieSceneCapture:GetImageCaptureProtocol", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneCaptureProtocolBase*, 0x0)
        }
        UMovieSceneCaptureProtocolBase* GetAudioCaptureProtocol()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.MovieSceneCapture:GetAudioCaptureProtocol", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMovieSceneCaptureProtocolBase*, 0x0)
        }
    };


}
