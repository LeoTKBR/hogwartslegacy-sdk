#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/ImageSequenceProtocol.hpp>

namespace WSDK
{
    // Super Size: 0xD8
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompressedImageSequenceProtocol : public WSDK::UImageSequenceProtocol
    {
    public:
        // Properties.
        int32 CompressionQuality{}; // 0xD8
        uint8 padding_1[0x4]{}; // 0xDC

        // Functions.
    };


}
