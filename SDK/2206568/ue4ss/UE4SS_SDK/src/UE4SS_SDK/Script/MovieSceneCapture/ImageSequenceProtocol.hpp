#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/FrameGrabberProtocol.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UImageSequenceProtocol : public WSDK::UFrameGrabberProtocol
    {
    public:
        // Properties.
        uint8 padding_1[0x70]{}; // 0x68

        // Functions.
    };


}
