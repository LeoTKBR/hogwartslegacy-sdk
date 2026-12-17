#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>

namespace WSDK
{
    class ULightClippingVolumeComponent;

    // Super Size: 0x280
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API ALightClippingVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        ULightClippingVolumeComponent* LightClippingComponent{}; // 0x280

        // Functions.
    };


}
