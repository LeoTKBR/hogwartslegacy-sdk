#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ReflectionCaptureComponent.hpp>

namespace WSDK
{
    class UBoxComponent;
    class UDrawSphereComponent;

    // Super Size: 0x2B0
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UPlaneReflectionCaptureComponent : public WSDK::UReflectionCaptureComponent
    {
    public:
        // Properties.
        float InfluenceRadiusScale{}; // 0x2A8
        uint8 padding_1[0x4]{}; // 0x2AC
        UDrawSphereComponent* PreviewInfluenceRadius{}; // 0x2B0
        UBoxComponent* PreviewCaptureBox{}; // 0x2B8

        // Functions.
    };


}
