#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/MovieSceneImageCaptureProtocolBase.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UFrameGrabberProtocol : public WSDK::UMovieSceneImageCaptureProtocolBase
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x58

        // Functions.
    };


}
