#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterLoadType.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterLoadingPriority.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterLoadingStrategyTrigger.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMaterialPermuterLoadingStrategy
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FMaterialPermuterLoadingStrategy& operator=(const FMaterialPermuterLoadingStrategy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMaterialPermuterLoadingStrategyTrigger Trigger{}; // 0x0
        EMaterialPermuterLoadType Type{}; // 0xC
        EMaterialPermuterLoadingPriority Priority{}; // 0xD
        uint8 padding_1[0x2]{}; // 0xE
        float PurgeTime{}; // 0x10

        // Functions.
    };


}
