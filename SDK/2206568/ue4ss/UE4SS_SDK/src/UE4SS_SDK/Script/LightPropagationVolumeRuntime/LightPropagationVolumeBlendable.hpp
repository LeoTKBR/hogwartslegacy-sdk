#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Renderer/LightPropagationVolumeSettings.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightPropagationVolumeBlendable : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FLightPropagationVolumeSettings Settings{}; // 0x30
        float BlendWeight{}; // 0x70
        uint8 padding_2[0x4]{}; // 0x74

        // Functions.
    };


}
