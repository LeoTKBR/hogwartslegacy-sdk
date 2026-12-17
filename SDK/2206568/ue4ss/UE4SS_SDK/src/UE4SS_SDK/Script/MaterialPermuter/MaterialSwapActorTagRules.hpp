#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapObjectTagRules.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSwapActorTagRules : public WSDK::FMaterialSwapObjectTagRules
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMaterialSwapActorTagRules& operator=(const FMaterialSwapActorTagRules& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
