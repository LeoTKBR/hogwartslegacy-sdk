#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterLoadingPriority.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3 (unaligned: 0x3, alignment: 0x1)
    struct RC_UE4SS_SDK_API FMaterialSwapKeyBundlePreload
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3;
        }

        FMaterialSwapKeyBundlePreload& operator=(const FMaterialSwapKeyBundlePreload& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EMaterialPermuterLoadingPriority Priority{}; // 0x0
        bool bAttachedChildren{}; // 0x1
        bool bComponentChildren{}; // 0x2

        // Functions.
    };


}
