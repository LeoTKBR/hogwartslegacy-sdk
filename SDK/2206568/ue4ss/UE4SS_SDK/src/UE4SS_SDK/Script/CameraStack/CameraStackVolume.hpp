#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackVolumeInterfaceProperties.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>

namespace WSDK
{
    class UCameraStackVolumeComponent;
    class UCameraStackVolumePreset;

    // Super Size: 0x280
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API ACameraStackVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x280
        FCameraStackVolumeInterfaceProperties VolumeSettings{}; // 0x288
        UCameraStackVolumeComponent* VolumeComponent{}; // 0x2A0
        UCameraStackVolumePreset* VolumePreset{}; // 0x2A8
        int32 Priority{}; // 0x2B0
        float weight{}; // 0x2B4
        float BlendRadius{}; // 0x2B8
        float MaxCrossBlendSpeed{}; // 0x2BC

        // Functions.
    };


}
