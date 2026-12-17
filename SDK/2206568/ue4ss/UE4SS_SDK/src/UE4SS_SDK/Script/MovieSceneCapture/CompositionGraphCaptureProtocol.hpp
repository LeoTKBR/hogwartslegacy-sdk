#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/CompositionGraphCapturePasses.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/EHDRCaptureGamut.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/MovieSceneImageCaptureProtocolBase.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x58
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompositionGraphCaptureProtocol : public WSDK::UMovieSceneImageCaptureProtocolBase
    {
    public:
        // Properties.
        FCompositionGraphCapturePasses IncludeRenderPasses{}; // 0x58
        bool bCaptureFramesInHDR{}; // 0x68
        uint8 padding_1[0x3]{}; // 0x69
        int32 HDRCompressionQuality{}; // 0x6C
        TEnumAsByte<EHDRCaptureGamut> CaptureGamut{}; // 0x70
        uint8 padding_2[0x7]{}; // 0x71
        FSoftObjectPath PostProcessingMaterial{}; // 0x78
        bool bDisableScreenPercentage{}; // 0x90
        uint8 padding_3[0x7]{}; // 0x91
        UMaterialInterface* PostProcessingMaterialPtr{}; // 0x98
        uint8 padding_4[0x20]{}; // 0xA0

        // Functions.
    };


}
