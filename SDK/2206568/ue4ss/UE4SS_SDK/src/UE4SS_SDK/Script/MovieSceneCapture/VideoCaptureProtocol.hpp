#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/FrameGrabberProtocol.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UVideoCaptureProtocol : public WSDK::UFrameGrabberProtocol
    {
    public:
        // Properties.
        bool bUseCompression{}; // 0x68
        uint8 padding_1[0x3]{}; // 0x69
        float CompressionQuality{}; // 0x6C
        uint8 padding_2[0x10]{}; // 0x70

        // Functions.
    };


}
