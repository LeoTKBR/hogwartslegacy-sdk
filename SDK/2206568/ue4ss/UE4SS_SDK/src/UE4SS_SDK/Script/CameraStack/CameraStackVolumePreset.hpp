#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackVolumeOperationSettings.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCameraStackVolumePreset;

    // Super Size: 0x30
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackVolumePreset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<FCameraStackVolumeOperationSettings> VolumeOperations{}; // 0x30
        TMap<FName, UCameraStackVolumePreset*> StyleOverrides{}; // 0x40

        // Functions.
    };


}
