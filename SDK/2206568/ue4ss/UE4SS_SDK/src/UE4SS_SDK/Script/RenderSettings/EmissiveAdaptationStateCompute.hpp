#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/EmissiveAdaptationLerpSettings.hpp>
#include <UE4SS_SDK/Script/RenderSettings/EmissiveAdaptationWorldState.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEmissiveAdaptationStateCompute
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FEmissiveAdaptationStateCompute& operator=(const FEmissiveAdaptationStateCompute& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FEmissiveAdaptationWorldState WorldState{}; // 0x0
        FEmissiveAdaptationLerpSettings VolumeSettings{}; // 0x98
        float PPBloomIntensity{}; // 0xD8
        uint8 padding_1[0x4]{}; // 0xDC

        // Functions.
    };


}
