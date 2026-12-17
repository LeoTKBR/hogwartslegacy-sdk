#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FChaosRemovalEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FChaosRemovalEvent& operator=(const FChaosRemovalEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UPrimitiveComponent* Component{}; // 0x0
        FVector Location{}; // 0x8
        float Mass{}; // 0x14

        // Functions.
    };


}
