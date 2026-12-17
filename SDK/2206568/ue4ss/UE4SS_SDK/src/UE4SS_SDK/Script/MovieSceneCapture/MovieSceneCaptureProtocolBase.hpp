#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/EMovieSceneCaptureProtocolState.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneCaptureProtocolBase : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x28]{}; // 0x28
        EMovieSceneCaptureProtocolState State{}; // 0x50
        uint8 padding_2[0x7]{}; // 0x51

        // Functions.
        bool IsCapturing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.MovieSceneCaptureProtocolBase:IsCapturing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        EMovieSceneCaptureProtocolState GetState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.MovieSceneCaptureProtocolBase:GetState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EMovieSceneCaptureProtocolState, 0x0)
        }
    };


}
