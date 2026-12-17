#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API USurfaceImpactSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        float VfxLandscapeLayerInfoWetnessOverrideThreshold{}; // 0x28
        float SfxLandscapeLayerInfoWetnessOverrideThreshold{}; // 0x2C
        float ImpactLandscapeLayerInfoWetnessOverrideThreshold{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34
        TArray<FString> LandscapeWetnessLayerInfo{}; // 0x38

        // Functions.
    };


}
