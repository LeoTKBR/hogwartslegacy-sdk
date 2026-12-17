#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/EPreviewMode.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x220 (unaligned: 0x220, alignment: 0x10)
    class RC_UE4SS_SDK_API UVolumetricCloudsPreviewComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        EPreviewMode PreviewMode{}; // 0x218
        uint8 padding_1[0x7]{}; // 0x219

        // Functions.
    };


}
