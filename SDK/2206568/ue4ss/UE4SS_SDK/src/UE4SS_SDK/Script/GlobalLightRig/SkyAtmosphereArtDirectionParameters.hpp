#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkyAtmosphereArtDirectionParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FSkyAtmosphereArtDirectionParameters& operator=(const FSkyAtmosphereArtDirectionParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLinearColor SkyLuminanceFactor{}; // 0x0
        float SkyLuminanceFactorIntensity{}; // 0x10
        float SkyDesaturation{}; // 0x14
        float AerialPespectiveViewDistanceScale{}; // 0x18
        float AerialPerspectiveStartDepth{}; // 0x1C
        float HeightFogContribution{}; // 0x20
        float HeightFogContributionInscattering{}; // 0x24
        float HeightFogContributionDirectionalInscaterring{}; // 0x28
        float HeightFogAccurateInscatteringColor{}; // 0x2C
        float HeightFogContributionDesaturation{}; // 0x30
        float HeightFogContributionDesaturationInscattering{}; // 0x34
        float HeightFogContributionDesaturationDirectionalInscattering{}; // 0x38
        float TransmittanceMinLightElevationAngle{}; // 0x3C
        UTexture2D* HorizonToZenithColorationTexture{}; // 0x40
        float HorizonToZenithColorationU{}; // 0x48
        float HorizonToZenithColorationIntensity{}; // 0x4C
        float HorizonToZenithColorationDesaturation{}; // 0x50
        float HorizonToZenithFogOpticalDepthScale{}; // 0x54
        float HorizonToZenithFogOpticalDepthPower{}; // 0x58
        float HorizonToZenithFogIntensity{}; // 0x5C
        float HorizonToZenithFogDesaturation{}; // 0x60
        uint8 padding_1[0x4]{}; // 0x64

        // Functions.
    };


}
