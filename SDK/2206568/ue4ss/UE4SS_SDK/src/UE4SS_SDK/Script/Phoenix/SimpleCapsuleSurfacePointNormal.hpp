#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/SimpleCapsule.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x38 (unaligned: 0x38, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSimpleCapsuleSurfacePointNormal : public WSDK::FSimpleCapsule
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FSimpleCapsuleSurfacePointNormal& operator=(const FSimpleCapsuleSurfacePointNormal& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Point{}; // 0x20
        FVector normal{}; // 0x2C

        // Functions.
    };


}
