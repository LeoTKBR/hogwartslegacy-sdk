#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterHardSwapBase.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapRules.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterHardSwapRules : public WSDK::FMaterialPermuterHardSwapBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x138;
        }

        FMaterialPermuterHardSwapRules& operator=(const FMaterialPermuterHardSwapRules& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMaterialSwapRules Rules{}; // 0x58

        // Functions.
    };


}
