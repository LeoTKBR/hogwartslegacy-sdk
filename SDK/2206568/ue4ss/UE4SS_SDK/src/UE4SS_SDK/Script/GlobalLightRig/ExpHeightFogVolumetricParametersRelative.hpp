#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueBoolean.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueFloat.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1B8 (unaligned: 0x1B8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExpHeightFogVolumetricParametersRelative
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1B8;
        }

        FExpHeightFogVolumetricParametersRelative& operator=(const FExpHeightFogVolumetricParametersRelative& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_VolumetricFogAlbedo : 1{}; // 0x0 (0x1)
        uint8 bOverride_VolumetricFogEmissive : 1{}; // 0x0 (0x2)
        uint8 padding_1 : 1{}; // 0x0 (0x4)
        uint8 padding_2 : 1{}; // 0x0 (0x8)
        uint8 padding_3 : 1{}; // 0x0 (0x10)
        uint8 padding_4 : 1{}; // 0x0 (0x20)
        uint8 padding_5 : 1{}; // 0x0 (0x40)
        uint8 padding_6 : 1{}; // 0x0 (0x80)
        FAdjustedValueBoolean bVolumetricFog{}; // 0x1
        uint8 padding_7[0x2]{}; // 0x2
        FAdjustedValueFloat VolumetricFogScatteringDistribution{}; // 0x4
        FColor VolumetricFogAlbedo{}; // 0x24
        FLinearColor VolumetricFogEmissive{}; // 0x28
        FAdjustedValueFloat VolumetricFogExtinctionScale{}; // 0x38
        FAdjustedValueFloat VolumetricFogDistance{}; // 0x58
        FAdjustedValueFloat OutsideVolumeSunMultiplier{}; // 0x78
        FAdjustedValueFloat VolumetricInscatteringContribution{}; // 0x98
        FAdjustedValueFloat VolumetricDirectionalInscatteringContribution{}; // 0xB8
        FAdjustedValueFloat VolumetricFogHeightFogNearStartDistance{}; // 0xD8
        FAdjustedValueFloat VolumetricFogHeightFogNearFullDistance{}; // 0xF8
        FAdjustedValueFloat VolumetricFogHeightFogColorationBlendStartDistance{}; // 0x118
        FAdjustedValueFloat VolumetricFogHeightFogColorationBlendFullDistance{}; // 0x138
        FAdjustedValueFloat VolumetricFogHeightFogColorationBlendStrength{}; // 0x158
        FAdjustedValueFloat VolumetricFogHistoryWeight{}; // 0x178
        FAdjustedValueFloat VolumetricFogHistoryWeightFarFog{}; // 0x198

        // Functions.
    };


}
