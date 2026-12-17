#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PerlinNoise/DynamicNoiseTextureBase.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicNoiseNormalsBase : public WSDK::UDynamicNoiseTextureBase
    {
    public:
        // Properties.
        float NormalStrength{}; // 0x50
        bool bCurl{}; // 0x54
        uint8 padding_1[0x3]{}; // 0x55

        // Functions.
    };


}
