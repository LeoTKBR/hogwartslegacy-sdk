#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVegetationInteractionSpringMassTracker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FVegetationInteractionSpringMassTracker& operator=(const FVegetationInteractionSpringMassTracker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float SpringMass{}; // 0x0
        float SpringMassVelocity{}; // 0x4

        // Functions.
    };


}
