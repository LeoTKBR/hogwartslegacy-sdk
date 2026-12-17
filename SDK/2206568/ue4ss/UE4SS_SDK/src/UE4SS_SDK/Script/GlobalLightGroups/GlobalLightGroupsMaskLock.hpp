#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsMask.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobalLightGroupsMaskLock
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FGlobalLightGroupsMaskLock& operator=(const FGlobalLightGroupsMaskLock& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGlobalLightGroupsMask LockedOnMask{}; // 0x0
        FGlobalLightGroupsMask LockedOffMask{}; // 0x8

        // Functions.
    };


}
