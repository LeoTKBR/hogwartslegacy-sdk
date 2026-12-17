#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkyAtmosphereArtDirectionParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FSkyAtmosphereArtDirectionParametersOverride& operator=(const FSkyAtmosphereArtDirectionParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_SkyLuminanceFactor : 1{}; // 0x0 (0x1)
        uint8 bOverride_SkyLuminanceFactorIntensity : 1{}; // 0x0 (0x2)
        uint8 bOverride_SkyDesaturation : 1{}; // 0x0 (0x4)
        uint8 bOverride_AerialPespectiveViewDistanceScale : 1{}; // 0x0 (0x8)
        uint8 bOverride_AerialPerspectiveStartDepth : 1{}; // 0x0 (0x10)
        uint8 bOverride_HeightFogContribution : 1{}; // 0x0 (0x20)
        uint8 bOverride_HeightFogContributionInscattering : 1{}; // 0x0 (0x40)
        uint8 bOverride_HeightFogContributionDirectionalInscaterring : 1{}; // 0x0 (0x80)
        uint8 bOverride_HeightFogAccurateInscatteringColor : 1{}; // 0x1 (0x1)
        uint8 bOverride_HeightFogContributionDesaturation : 1{}; // 0x1 (0x2)
        uint8 bOverride_TransmittanceMinLightElevationAngle : 1{}; // 0x1 (0x4)
        uint8 bOverride_HorizonToZenithColorationTexture : 1{}; // 0x1 (0x8)
        uint8 bOverride_HorizonToZenithColorationU : 1{}; // 0x1 (0x10)
        uint8 bOverride_HorizonToZenithColorationIntensity : 1{}; // 0x1 (0x20)
        uint8 bOverride_HorizonToZenithColorationDesaturation : 1{}; // 0x1 (0x40)
        uint8 bOverride_HeightFogContributionDesaturationInscattering : 1{}; // 0x1 (0x80)
        uint8 bOverride_HeightFogContributionDesaturationDirectionalInscattering : 1{}; // 0x2 (0x1)
        uint8 bOverride_HorizonToZenithFogOpticalDepthScale : 1{}; // 0x2 (0x2)
        uint8 bOverride_HorizonToZenithFogOpticalDepthPower : 1{}; // 0x2 (0x4)
        uint8 bOverride_HorizonToZenithFogIntensity : 1{}; // 0x2 (0x8)
        uint8 bOverride_HorizonToZenithFogDesaturation : 1{}; // 0x2 (0x10)
        uint8 padding_1 : 1{}; // 0x2 (0x20)
        uint8 padding_2 : 1{}; // 0x2 (0x40)
        uint8 padding_3 : 1{}; // 0x2 (0x80)
        uint8 padding_4[0x1]{}; // 0x3
        FLinearColor SkyLuminanceFactor{}; // 0x4
        float SkyLuminanceFactorIntensity{}; // 0x14
        float SkyDesaturation{}; // 0x18
        float AerialPespectiveViewDistanceScale{}; // 0x1C
        float AerialPerspectiveStartDepth{}; // 0x20
        float HeightFogContribution{}; // 0x24
        float HeightFogContributionInscattering{}; // 0x28
        float HeightFogContributionDirectionalInscaterring{}; // 0x2C
        float HeightFogAccurateInscatteringColor{}; // 0x30
        float HeightFogContributionDesaturation{}; // 0x34
        float HeightFogContributionDesaturationInscattering{}; // 0x38
        float HeightFogContributionDesaturationDirectionalInscattering{}; // 0x3C
        float TransmittanceMinLightElevationAngle{}; // 0x40
        uint8 padding_5[0x4]{}; // 0x44
        UTexture2D* HorizonToZenithColorationTexture{}; // 0x48
        float HorizonToZenithColorationU{}; // 0x50
        float HorizonToZenithColorationIntensity{}; // 0x54
        float HorizonToZenithColorationDesaturation{}; // 0x58
        float HorizonToZenithFogOpticalDepthScale{}; // 0x5C
        float HorizonToZenithFogOpticalDepthPower{}; // 0x60
        float HorizonToZenithFogIntensity{}; // 0x64
        float HorizonToZenithFogDesaturation{}; // 0x68
        uint8 padding_6[0x4]{}; // 0x6C

        // Functions.
    };


}
