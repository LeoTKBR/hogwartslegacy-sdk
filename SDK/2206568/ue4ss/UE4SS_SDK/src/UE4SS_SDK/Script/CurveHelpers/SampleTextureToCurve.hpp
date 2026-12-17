#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CurveHelpers/ESampleTextureToColorNormalizeMode.hpp>
#include <UE4SS_SDK/Script/CurveHelpers/ESampleTextureToCurveAlphaChannel.hpp>
#include <UE4SS_SDK/Script/CurveHelpers/ESampleTextureToCurveType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSampleTextureToCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FSampleTextureToCurve& operator=(const FSampleTextureToCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ESampleTextureToCurveType Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float StartUV{}; // 0x4
        float EndUV{}; // 0x8
        float OtherCoordBase{}; // 0xC
        float CurveStartT{}; // 0x10
        float CurveEndT{}; // 0x14
        ESampleTextureToColorNormalizeMode ColorNormalize{}; // 0x18
        ESampleTextureToColorNormalizeMode CurveNormalize{}; // 0x19
        uint8 padding_2[0x2]{}; // 0x1A
        float Desaturate{}; // 0x1C
        int32 QuantizeColorsBits{}; // 0x20
        float ColorScale{}; // 0x24
        ESampleTextureToCurveAlphaChannel AlphaChannel{}; // 0x28
        uint8 padding_3[0x3]{}; // 0x29
        float FixedAlpha{}; // 0x2C
        ESampleTextureToColorNormalizeMode AlphaIntensity{}; // 0x30
        uint8 padding_4[0x3]{}; // 0x31
        float AlphaScale{}; // 0x34
        float CurveErrorTolerancePercent{}; // 0x38
        bool bCubicKeys{}; // 0x3C
        bool bUseCurveErrorTolerance{}; // 0x3D
        bool bUseColorNormalize{}; // 0x3E
        bool bUseCurveNormalize{}; // 0x3F
        bool bUseDesaturate{}; // 0x40
        bool bUseQuantizeColors{}; // 0x41
        bool bUseColorScale{}; // 0x42
        bool bDoAlpha{}; // 0x43
        bool bOverrideAlphaIntensity{}; // 0x44
        bool bUseAlphaScale{}; // 0x45
        uint8 padding_5[0x2]{}; // 0x46

        // Functions.
    };


}
