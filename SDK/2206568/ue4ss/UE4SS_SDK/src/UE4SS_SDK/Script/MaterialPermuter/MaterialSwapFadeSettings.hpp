#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapKeyUI.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSwapFadeSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x120;
        }

        FMaterialSwapFadeSettings& operator=(const FMaterialSwapFadeSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMaterialSwapKeyUI Swap{}; // 0x0
        FName OpacityParameter{}; // 0x110
        bool bUseAutoRefreshSwap{}; // 0x118
        uint8 padding_1[0x7]{}; // 0x119

        // Functions.
    };


}
