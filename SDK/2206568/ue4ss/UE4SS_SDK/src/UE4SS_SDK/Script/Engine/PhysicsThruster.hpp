#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RigidBodyBase.hpp>

namespace WSDK
{
    class UPhysicsThrusterComponent;

    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API APhysicsThruster : public WSDK::ARigidBodyBase
    {
    public:
        // Properties.
        UPhysicsThrusterComponent* ThrusterComponent{}; // 0x248

        // Functions.
    };


}
