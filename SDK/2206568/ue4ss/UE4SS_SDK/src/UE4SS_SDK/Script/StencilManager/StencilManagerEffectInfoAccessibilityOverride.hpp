#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerEffectInfoOverride.hpp>

namespace WSDK
{
    // Super Size: 0x218
    // Size: 0x220 (unaligned: 0x220, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStencilManagerEffectInfoAccessibilityOverride : public WSDK::FStencilManagerEffectInfoOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x220;
        }

        FStencilManagerEffectInfoAccessibilityOverride& operator=(const FStencilManagerEffectInfoAccessibilityOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 HighContrastMode{}; // 0x218
        uint8 padding_1[0x4]{}; // 0x21C

        // Functions.
    };


}
