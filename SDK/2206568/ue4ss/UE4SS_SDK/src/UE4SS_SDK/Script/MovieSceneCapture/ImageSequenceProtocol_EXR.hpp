#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/EHDRCaptureGamut.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/ImageSequenceProtocol.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xD8
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UImageSequenceProtocol_EXR : public WSDK::UImageSequenceProtocol
    {
    public:
        // Properties.
        bool bCompressed{}; // 0xD8
        TEnumAsByte<EHDRCaptureGamut> CaptureGamut{}; // 0xD9
        uint8 padding_1[0xE]{}; // 0xDA

        // Functions.
    };


}
