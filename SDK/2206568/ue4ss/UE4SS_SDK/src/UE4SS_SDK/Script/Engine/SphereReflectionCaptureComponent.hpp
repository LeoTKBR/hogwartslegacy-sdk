#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ReflectionCaptureComponent.hpp>

namespace WSDK
{
    class UDrawSphereComponent;

    // Super Size: 0x2B0
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x10)
    class RC_UE4SS_SDK_API USphereReflectionCaptureComponent : public WSDK::UReflectionCaptureComponent
    {
    public:
        // Properties.
        float InfluenceRadius{}; // 0x2A8
        float CaptureDistanceScale{}; // 0x2AC
        UDrawSphereComponent* PreviewInfluenceRadius{}; // 0x2B0
        uint8 padding_1[0x8]{}; // 0x2B8

        // Functions.
    };


}
