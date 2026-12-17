#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UTexture2D;
    class UTexture;
    class UTextureCube;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPostProcessSettingsObjects
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FPostProcessSettingsObjects& operator=(const FPostProcessSettingsObjects& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UTexture2D> BloomConvolutionTexture{}; // 0x0
        TWeakObjectPtr<UTexture> BloomDirtMask{}; // 0x8
        TWeakObjectPtr<UTextureCube> AmbientCubemap{}; // 0x10
        TWeakObjectPtr<UCurveFloat> AutoExposureBiasCurve{}; // 0x18
        TWeakObjectPtr<UTexture> AutoExposureMeterMask{}; // 0x20
        TWeakObjectPtr<UTexture> LensFlareBokehShape{}; // 0x28
        TWeakObjectPtr<UTexture> ColorGradingLUT{}; // 0x30

        // Functions.
    };


}
