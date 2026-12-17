#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ELightClippingProviderVolumeMode.hpp>
#include <UE4SS_SDK/Script/Engine/LightClippingProvider.hpp>

namespace WSDK
{
    class ALightClippingVolume;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightClippingProviderVolume : public WSDK::ULightClippingProvider
    {
    public:
        // Properties.
        ALightClippingVolume* LightClippingVolume{}; // 0x28
        ELightClippingProviderVolumeMode Mode{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
