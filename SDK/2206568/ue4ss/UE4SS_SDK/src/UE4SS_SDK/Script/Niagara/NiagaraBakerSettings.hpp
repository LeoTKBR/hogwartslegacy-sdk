#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraBakerViewMode.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraBakerTextureSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraBakerSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        float StartSeconds{}; // 0x28
        float DurationSeconds{}; // 0x2C
        int32 FramesPerSecond{}; // 0x30
        uint8 bPreviewLooping : 1{}; // 0x34 (0x1)
        uint8 padding_1 : 1{}; // 0x34 (0x2)
        uint8 padding_2 : 1{}; // 0x34 (0x4)
        uint8 padding_3 : 1{}; // 0x34 (0x8)
        uint8 padding_4 : 1{}; // 0x34 (0x10)
        uint8 padding_5 : 1{}; // 0x34 (0x20)
        uint8 padding_6 : 1{}; // 0x34 (0x40)
        uint8 padding_7 : 1{}; // 0x34 (0x80)
        uint8 padding_8[0x3]{}; // 0x35
        FIntPoint FramesPerDimension{}; // 0x38
        TArray<FNiagaraBakerTextureSettings> OutputTextures{}; // 0x40
        ENiagaraBakerViewMode CameraViewportMode{}; // 0x50
        FVector CameraViewportLocation[7]{}; // 0x54
        FRotator CameraViewportRotation[7]{}; // 0xA8
        float CameraOrbitDistance{}; // 0xFC
        float CameraFOV{}; // 0x100
        float CameraOrthoWidth{}; // 0x104
        uint8 bUseCameraAspectRatio : 1{}; // 0x108 (0x1)
        uint8 padding_9 : 1{}; // 0x108 (0x2)
        uint8 padding_10 : 1{}; // 0x108 (0x4)
        uint8 padding_11 : 1{}; // 0x108 (0x8)
        uint8 padding_12 : 1{}; // 0x108 (0x10)
        uint8 padding_13 : 1{}; // 0x108 (0x20)
        uint8 padding_14 : 1{}; // 0x108 (0x40)
        uint8 padding_15 : 1{}; // 0x108 (0x80)
        uint8 padding_16[0x3]{}; // 0x109
        float CameraAspectRatio{}; // 0x10C
        uint8 bRenderComponentOnly : 1{}; // 0x110 (0x1)
        uint8 padding_17[0x7]{}; // 0x111

        // Functions.
    };


}
