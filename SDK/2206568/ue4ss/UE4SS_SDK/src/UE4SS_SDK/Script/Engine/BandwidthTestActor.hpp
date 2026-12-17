#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/BandwidthTestGenerator.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API ABandwidthTestActor : public WSDK::AActor
    {
    public:
        // Properties.
        FBandwidthTestGenerator BandwidthGenerator{}; // 0x248

        // Functions.
    };


}
