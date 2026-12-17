#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingExternalForce.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGroundSwarmingExternalForces
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FGroundSwarmingExternalForces& operator=(const FGroundSwarmingExternalForces& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FGroundSwarmingExternalForce> ExternalForces{}; // 0x0

        // Functions.
    };


}
