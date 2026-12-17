#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UFlowRippleSystemSettings : public WSDK::UDataAsset
    {
    public:
        // Properties.
        float WaveSpeed{}; // 0x30
        float Damping{}; // 0x34
        FRuntimeFloatCurve VelocityToIntensity{}; // 0x38

        // Functions.
    };


}
