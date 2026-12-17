#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARTexture.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARDepthAccuracy.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARDepthQuality.hpp>

namespace WSDK
{
    // Super Size: 0x1A0
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UARTextureCameraDepth : public WSDK::UARTexture
    {
    public:
        // Properties.
        EARDepthQuality DepthQuality{}; // 0x198
        EARDepthAccuracy DepthAccuracy{}; // 0x199
        bool bIsTemporallySmoothed{}; // 0x19A
        uint8 padding_1[0x5]{}; // 0x19B

        // Functions.
    };


}
