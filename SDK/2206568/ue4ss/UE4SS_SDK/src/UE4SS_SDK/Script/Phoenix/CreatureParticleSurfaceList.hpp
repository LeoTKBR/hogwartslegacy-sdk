#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureSurfaceList.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCreatureParticleSurfaceList
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FCreatureParticleSurfaceList& operator=(const FCreatureParticleSurfaceList& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FCreatureSurfaceList Large{}; // 0x0
        FCreatureSurfaceList Medium{}; // 0x30
        FCreatureSurfaceList Small{}; // 0x60

        // Functions.
    };


}
