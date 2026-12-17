#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAkAcousticTexture;
    class UAkAuxBus;

    // Super Size: 0x248
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API AAkSpotReflector : public WSDK::AActor
    {
    public:
        // Properties.
        UAkAuxBus* EarlyReflectionAuxBus{}; // 0x248
        FString EarlyReflectionAuxBusName{}; // 0x250
        UAkAcousticTexture* AcousticTexture{}; // 0x260
        float DistanceScalingFactor{}; // 0x268
        float Level{}; // 0x26C

        // Functions.
    };


}
