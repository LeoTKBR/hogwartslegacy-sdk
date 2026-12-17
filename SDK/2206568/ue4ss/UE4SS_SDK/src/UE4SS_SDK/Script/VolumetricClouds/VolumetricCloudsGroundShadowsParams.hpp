#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsGroundShadowsRoilParams.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UMaterialInterface;
    class UMaterialParameterCollection;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVolumetricCloudsGroundShadowsParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FVolumetricCloudsGroundShadowsParams& operator=(const FVolumetricCloudsGroundShadowsParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialInterface* Material{}; // 0x0
        UMaterialParameterCollection* MPC{}; // 0x8
        float LightFunctionScaleFactor{}; // 0x10
        float Opacity{}; // 0x14
        float Sharpening{}; // 0x18
        float WindMultiplier{}; // 0x1C
        UCurveFloat* DensityVsPreMultiply{}; // 0x20
        UCurveFloat* HardnessVsLightHeight{}; // 0x28
        FVolumetricCloudsGroundShadowsRoilParams Roil{}; // 0x30
        bool bModulateByLightHeight{}; // 0x58
        uint8 padding_1[0x7]{}; // 0x59

        // Functions.
    };


}
