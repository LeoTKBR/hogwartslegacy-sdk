#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class USphereComponent;

    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API AActor_SubsonicProximity : public WSDK::AActor
    {
    public:
        // Properties.
        USphereComponent* SphereComponent{}; // 0x248
        uint8 padding_1[0x10]{}; // 0x250

        // Functions.
    };


}
