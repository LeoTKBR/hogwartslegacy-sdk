#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapActorTagRules.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapActorTypeRules.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapObjectRules.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSwapActorRules
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMaterialSwapActorRules& operator=(const FMaterialSwapActorRules& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMaterialSwapObjectRules ObjectFilter{}; // 0x0
        FMaterialSwapActorTypeRules TypeFilter{}; // 0x20
        uint8 padding_1[0x3]{}; // 0x25
        FMaterialSwapActorTagRules TagFilter{}; // 0x28

        // Functions.
    };


}
