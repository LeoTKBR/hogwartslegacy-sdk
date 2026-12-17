#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/EComponentMobility.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ESkyLightSourceMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTextureCube;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkyLightAdvancedParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FSkyLightAdvancedParameters& operator=(const FSkyLightAdvancedParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EComponentMobility::Type> Mobility{}; // 0x0
        ESkyLightSourceMode SourceMode{}; // 0x1
        uint8 padding_1[0x6]{}; // 0x2
        UTextureCube* CubeMap{}; // 0x8
        float SourceCubemapAngle{}; // 0x10
        int32 CubemapResolution{}; // 0x14
        float SkyDistanceThreshold{}; // 0x18
        bool bCaptureEmissiveOnly{}; // 0x1C
        bool bLowerHemisphereIsBlack{}; // 0x1D
        uint8 padding_2[0x2]{}; // 0x1E
        FLinearColor LowerHemisphereColor{}; // 0x20
        bool bAffectTranslucentLighting{}; // 0x30
        bool bTransmission{}; // 0x31
        bool bAffectReflection{}; // 0x32
        bool bProbeOnly{}; // 0x33
        uint8 padding_3[0x4]{}; // 0x34

        // Functions.
    };


}
