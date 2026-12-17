#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ReflectionCapture.hpp>

namespace WSDK
{
    class UDrawSphereComponent;

    // Super Size: 0x250
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API ASphereReflectionCapture : public WSDK::AReflectionCapture
    {
    public:
        // Properties.
        UDrawSphereComponent* DrawCaptureRadius{}; // 0x250

        // Functions.
    };


}
