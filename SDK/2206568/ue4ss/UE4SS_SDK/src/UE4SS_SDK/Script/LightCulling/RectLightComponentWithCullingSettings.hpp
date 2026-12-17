#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RectLightComponent.hpp>
#include <UE4SS_SDK/Script/LightCulling/LightCullingPerLightSettings.hpp>

namespace WSDK
{
    // Super Size: 0x3E0
    // Size: 0x3F0 (unaligned: 0x3F0, alignment: 0x10)
    class RC_UE4SS_SDK_API URectLightComponentWithCullingSettings : public WSDK::URectLightComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x3E0
        FLightCullingPerLightSettings LightCullingSettings{}; // 0x3E8
        uint8 padding_2[0x5]{}; // 0x3EB

        // Functions.
    };


}
