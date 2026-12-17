#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapActorRules.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSwapDependentRules
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FMaterialSwapDependentRules& operator=(const FMaterialSwapDependentRules& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bComponentChildren : 1{}; // 0x0 (0x1)
        uint8 bDirectChildren : 1{}; // 0x0 (0x2)
        uint8 bAttachedChildren : 1{}; // 0x0 (0x4)
        uint8 bLimitDepth : 1{}; // 0x0 (0x8)
        uint8 padding_1 : 1{}; // 0x0 (0x10)
        uint8 padding_2 : 1{}; // 0x0 (0x20)
        uint8 padding_3 : 1{}; // 0x0 (0x40)
        uint8 padding_4 : 1{}; // 0x0 (0x80)
        uint8 padding_5[0x7]{}; // 0x1
        FMaterialSwapActorRules ActorRules{}; // 0x8
        int32 MaxDepth{}; // 0x48
        uint8 padding_6[0x4]{}; // 0x4C

        // Functions.
    };


}
