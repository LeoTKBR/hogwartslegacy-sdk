#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PhysicalAnimationData.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPhysicalAnimationProfile
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FPhysicalAnimationProfile& operator=(const FPhysicalAnimationProfile& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ProfileName{}; // 0x0
        FPhysicalAnimationData PhysicalAnimationData{}; // 0x8

        // Functions.
    };


}
