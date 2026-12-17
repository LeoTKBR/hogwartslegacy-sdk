#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/MovieSceneAudioCaptureProtocolBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMasterAudioSubmixCaptureProtocol : public WSDK::UMovieSceneAudioCaptureProtocolBase
    {
    public:
        // Properties.
        FString Filename{}; // 0x58
        uint8 padding_1[0x28]{}; // 0x68

        // Functions.
    };


}
