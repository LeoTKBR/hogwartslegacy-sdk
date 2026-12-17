#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UFluidSimComponent;
    class UFluidSimEmitterComponent;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API AFluidSimActor : public WSDK::AActor
    {
    public:
        // Properties.
        UFluidSimComponent* FluidSimComponent{}; // 0x248
        UFluidSimEmitterComponent* FluidSimEmitter{}; // 0x250

        // Functions.
    };


}
