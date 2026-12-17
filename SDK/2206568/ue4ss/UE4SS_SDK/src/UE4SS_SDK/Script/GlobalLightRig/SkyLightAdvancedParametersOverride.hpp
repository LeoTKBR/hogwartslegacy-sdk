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
    struct RC_UE4SS_SDK_API FSkyLightAdvancedParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FSkyLightAdvancedParametersOverride& operator=(const FSkyLightAdvancedParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_AffectTranslucentLighting : 1{}; // 0x0 (0x1)
        uint8 bOverride_Transmission : 1{}; // 0x0 (0x2)
        uint8 bOverride_ProbeOnly : 1{}; // 0x0 (0x4)
        uint8 bOverride_bAffectReflection : 1{}; // 0x0 (0x8)
        uint8 bOverride_Mobility : 1{}; // 0x0 (0x10)
        uint8 bOverride_SourceMode : 1{}; // 0x0 (0x20)
        uint8 bOverride_Cubemap : 1{}; // 0x0 (0x40)
        uint8 bOverride_SourceCubemapAngle : 1{}; // 0x0 (0x80)
        uint8 bOverride_CubemapResolution : 1{}; // 0x1 (0x1)
        uint8 bOverride_SkyDistanceThreshold : 1{}; // 0x1 (0x2)
        uint8 bOverride_bCaptureEmissiveOnly : 1{}; // 0x1 (0x4)
        uint8 bOverride_bLowerHemisphereIsBlack : 1{}; // 0x1 (0x8)
        uint8 bOverride_LowerHemisphereColor : 1{}; // 0x1 (0x10)
        uint8 padding_1 : 1{}; // 0x1 (0x20)
        uint8 padding_2 : 1{}; // 0x1 (0x40)
        uint8 padding_3 : 1{}; // 0x1 (0x80)
        TEnumAsByte<EComponentMobility::Type> Mobility{}; // 0x2
        ESkyLightSourceMode SourceMode{}; // 0x3
        uint8 padding_4[0x4]{}; // 0x4
        UTextureCube* CubeMap{}; // 0x8
        float SourceCubemapAngle{}; // 0x10
        int32 CubemapResolution{}; // 0x14
        float SkyDistanceThreshold{}; // 0x18
        bool bCaptureEmissiveOnly{}; // 0x1C
        bool bLowerHemisphereIsBlack{}; // 0x1D
        uint8 padding_5[0x2]{}; // 0x1E
        FLinearColor LowerHemisphereColor{}; // 0x20
        bool bAffectTranslucentLighting{}; // 0x30
        bool bTransmission{}; // 0x31
        bool bAffectReflection{}; // 0x32
        bool bProbeOnly{}; // 0x33
        uint8 padding_6[0x4]{}; // 0x34

        // Functions.
    };


}
