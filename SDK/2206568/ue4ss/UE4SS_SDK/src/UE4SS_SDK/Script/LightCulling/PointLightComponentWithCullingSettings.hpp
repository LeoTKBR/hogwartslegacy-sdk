#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointLightComponent.hpp>
#include <UE4SS_SDK/Script/LightCulling/LightCullingPerLightSettings.hpp>

namespace WSDK
{
    // Super Size: 0x3E0
    // Size: 0x3F0 (unaligned: 0x3F0, alignment: 0x10)
    class RC_UE4SS_SDK_API UPointLightComponentWithCullingSettings : public WSDK::UPointLightComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x3D8
        FLightCullingPerLightSettings LightCullingSettings{}; // 0x3E0
        uint8 padding_2[0xD]{}; // 0x3E3

        // Functions.
    };


}
