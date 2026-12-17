#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/EOcclusionCombineMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkyLightDFAOParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FSkyLightDFAOParameters& operator=(const FSkyLightDFAOParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float OcclusionMaxDistance{}; // 0x0
        float Contrast{}; // 0x4
        float OcclusionExponent{}; // 0x8
        float MinOcclusion{}; // 0xC
        FColor OcclusionTint{}; // 0x10
        TEnumAsByte<EOcclusionCombineMode> OcclusionCombineMode{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15

        // Functions.
    };


}
