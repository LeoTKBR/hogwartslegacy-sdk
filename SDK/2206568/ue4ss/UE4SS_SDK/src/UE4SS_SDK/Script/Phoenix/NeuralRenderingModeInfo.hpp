#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENeuralRenderingMode.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNeuralRenderingModeInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FNeuralRenderingModeInfo& operator=(const FNeuralRenderingModeInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ENeuralRenderingMode Mode{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        int32 ToneIntensityPercentage{}; // 0x4
        int32 DetailIntensityPercentage{}; // 0x8
        int32 CharacterIntensityPercentage{}; // 0xC

        // Functions.
    };


}
