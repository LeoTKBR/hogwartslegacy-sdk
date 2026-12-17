#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingCustomBlendableNameScalar.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingCustomBlendableNameTime.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDirLightPseudoFadeCustomBlendableInterval
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FDirLightPseudoFadeCustomBlendableInterval& operator=(const FDirLightPseudoFadeCustomBlendableInterval& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGlobalLightingCustomBlendableNameTime StartTime{}; // 0x0
        FGlobalLightingCustomBlendableNameTime EndTime{}; // 0x10
        FGlobalLightingCustomBlendableNameTime FadeTime{}; // 0x20
        FGlobalLightingCustomBlendableNameScalar Disabled{}; // 0x30

        // Functions.
    };


}
