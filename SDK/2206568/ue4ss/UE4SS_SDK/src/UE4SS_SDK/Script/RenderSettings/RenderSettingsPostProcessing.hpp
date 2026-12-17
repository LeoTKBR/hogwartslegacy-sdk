#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPAmbientName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPBloomName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPColorGradingName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPDepthOfFieldName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPExposureName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPFilmName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPLensFXName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPMotionBlurName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPProbesName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPScreenSpaceReflectionsName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPostProcessingGroupName.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x5C (unaligned: 0x5C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRenderSettingsPostProcessing
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x5C;
        }

        FRenderSettingsPostProcessing& operator=(const FRenderSettingsPostProcessing& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_Exposure : 1{}; // 0x0 (0x1)
        uint8 bOverride_ColorGrading : 1{}; // 0x0 (0x2)
        uint8 bOverride_Film : 1{}; // 0x0 (0x4)
        uint8 bOverride_LensFX : 1{}; // 0x0 (0x8)
        uint8 bOverride_Bloom : 1{}; // 0x0 (0x10)
        uint8 bOverride_MotionBlur : 1{}; // 0x0 (0x20)
        uint8 bOverride_DepthOfField : 1{}; // 0x0 (0x40)
        uint8 bOverride_Ambient : 1{}; // 0x0 (0x80)
        uint8 bOverride_ScreenSpaceReflections : 1{}; // 0x1 (0x1)
        uint8 bOverride_Probes : 1{}; // 0x1 (0x2)
        uint8 padding_1 : 1{}; // 0x1 (0x4)
        uint8 padding_2 : 1{}; // 0x1 (0x8)
        uint8 padding_3 : 1{}; // 0x1 (0x10)
        uint8 padding_4 : 1{}; // 0x1 (0x20)
        uint8 padding_5 : 1{}; // 0x1 (0x40)
        uint8 padding_6 : 1{}; // 0x1 (0x80)
        uint8 padding_7[0x2]{}; // 0x2
        FRenderSettingsPostProcessingGroupName PostProcessingGroup{}; // 0x4
        FRenderSettingsPPExposureName Exposure{}; // 0xC
        FRenderSettingsPPColorGradingName ColorGrading{}; // 0x14
        FRenderSettingsPPFilmName Film{}; // 0x1C
        FRenderSettingsPPLensFXName LensFX{}; // 0x24
        FRenderSettingsPPBloomName Bloom{}; // 0x2C
        FRenderSettingsPPMotionBlurName MotionBlur{}; // 0x34
        FRenderSettingsPPDepthOfFieldName DepthOfField{}; // 0x3C
        FRenderSettingsPPAmbientName Ambient{}; // 0x44
        FRenderSettingsPPScreenSpaceReflectionsName ScreenSpaceReflections{}; // 0x4C
        FRenderSettingsPPProbesName Probes{}; // 0x54

        // Functions.
    };


}
