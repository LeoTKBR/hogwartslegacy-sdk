#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameRate.hpp>
#include <UE4SS_SDK/Script/Engine/DirectoryPath.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/CaptureResolution.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AGameModeBase;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneCaptureSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FMovieSceneCaptureSettings& operator=(const FMovieSceneCaptureSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDirectoryPath OutputDirectory{}; // 0x0
        TSubclassOf<AGameModeBase> GameModeOverride{}; // 0x10
        FString OutputFormat{}; // 0x18
        bool bOverwriteExisting{}; // 0x28
        bool bUseRelativeFrameNumbers{}; // 0x29
        uint8 padding_1[0x2]{}; // 0x2A
        int32 HandleFrames{}; // 0x2C
        FString MovieExtension{}; // 0x30
        uint8 ZeroPadFrameNumbers{}; // 0x40
        uint8 padding_2[0x3]{}; // 0x41
        FFrameRate FrameRate{}; // 0x44
        bool bUseCustomFrameRate{}; // 0x4C
        uint8 padding_3[0x3]{}; // 0x4D
        FFrameRate CustomFrameRate{}; // 0x50
        FCaptureResolution Resolution{}; // 0x58
        bool bEnableTextureStreaming{}; // 0x60
        bool bCinematicEngineScalability{}; // 0x61
        bool bCinematicMode{}; // 0x62
        bool bAllowMovement{}; // 0x63
        bool bAllowTurning{}; // 0x64
        bool bShowPlayer{}; // 0x65
        bool bShowHUD{}; // 0x66
        bool bUsePathTracer{}; // 0x67
        int32 PathTracerSamplePerPixel{}; // 0x68
        uint8 padding_4[0x4]{}; // 0x6C

        // Functions.
    };


}
