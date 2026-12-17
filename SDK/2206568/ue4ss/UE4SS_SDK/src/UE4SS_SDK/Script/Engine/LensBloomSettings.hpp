#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ConvolutionBloomSettings.hpp>
#include <UE4SS_SDK/Script/Engine/EBloomMethod.hpp>
#include <UE4SS_SDK/Script/Engine/GaussianSumBloomSettings.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLensBloomSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB8;
        }

        FLensBloomSettings& operator=(const FLensBloomSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGaussianSumBloomSettings GaussianSum{}; // 0x0
        FConvolutionBloomSettings Convolution{}; // 0x88
        TEnumAsByte<EBloomMethod> Method{}; // 0xB0
        uint8 padding_1[0x7]{}; // 0xB1

        // Functions.
    };


}
