#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackVolumeInterfaceProperties.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UCameraStackVolumePreset;

    // Super Size: 0x220
    // Size: 0x250 (unaligned: 0x250, alignment: 0x10)
    class RC_UE4SS_SDK_API UCameraStackVolumeComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x218
        FCameraStackVolumeInterfaceProperties VolumeSettings{}; // 0x220
        UCameraStackVolumePreset* VolumePreset{}; // 0x238
        int32 Priority{}; // 0x240
        float weight{}; // 0x244
        float BlendRadius{}; // 0x248
        float MaxCrossBlendSpeed{}; // 0x24C

        // Functions.
    };


}
