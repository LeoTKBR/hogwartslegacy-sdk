#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceCloudsPreset.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceCloudsPresetDataTable : public WSDK::USceneAction_WeatherSequenceCloudsPreset
    {
    public:
        // Properties.
        FDataTableRowHandle Preset{}; // 0x88
        float HeightOffset{}; // 0x98
        bool bSuperExpensiveCloudsCinematicOnly{}; // 0x9C
        bool bOverrideCoverageChance{}; // 0x9D
        uint8 padding_1[0x2]{}; // 0x9E
        float OverrideCoverageChance{}; // 0xA0
        bool bOverrideTypeChance{}; // 0xA4
        uint8 padding_2[0x3]{}; // 0xA5
        float OverrideTypeChance{}; // 0xA8
        bool bOverridePrecipitationChance{}; // 0xAC
        uint8 padding_3[0x3]{}; // 0xAD
        float OverridePrecipitationChance{}; // 0xB0
        bool bOverrideHighAltitudeChance{}; // 0xB4
        uint8 padding_4[0x3]{}; // 0xB5
        float OverrideHighAltitudeChance{}; // 0xB8
        bool bOverrideLayerRadius{}; // 0xBC
        uint8 padding_5[0x3]{}; // 0xBD
        float OverrideLayerRadius{}; // 0xC0
        bool bOverrideLayerVerticalHeight{}; // 0xC4
        uint8 padding_6[0x3]{}; // 0xC5
        float OverrideLayerVerticalHeight{}; // 0xC8
        bool bOverrideCoverageCameraFade{}; // 0xCC
        uint8 padding_7[0x3]{}; // 0xCD
        float OverrideCoverageCameraFade{}; // 0xD0
        uint8 padding_8[0x4]{}; // 0xD4

        // Functions.
    };


}
