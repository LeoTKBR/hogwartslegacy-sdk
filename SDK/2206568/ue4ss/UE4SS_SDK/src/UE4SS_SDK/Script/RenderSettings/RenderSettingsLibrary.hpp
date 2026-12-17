#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/ExposureConvert/LastRenderedExposureFilterTimeConstants.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsCustomBlendDomainConsoleEntry.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsCustomBlendDomainEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCharacterLightRigAdjustmentsSettings;
    class UDistanceFogSettings;
    class URenderSettingsBlendDomainConsoleLiens;
    class URenderSettingsEmissiveAdaptationSettings;
    class URenderSettingsPPAmbientSettings;
    class URenderSettingsPPBloomSettings;
    class URenderSettingsPPColorGradingSettings;
    class URenderSettingsPPDepthOfFieldSettings;
    class URenderSettingsPPExposureSettings;
    class URenderSettingsPPFilmSettings;
    class URenderSettingsPPLensFXSettings;
    class URenderSettingsPPMotionBlurSettings;
    class URenderSettingsPPProbesSettings;
    class URenderSettingsPPScreenSpaceReflectionsSettings;
    class URenderSettingsPostProcessingGroupSettings;

    // Super Size: 0x30
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API URenderSettingsLibrary : public WSDK::UDataAsset
    {
    public:
        // Properties.
        float PostProcessingPriorityBoost{}; // 0x30
        float InsideTransitionDepth{}; // 0x34
        float AudioInsideTransitionDepth{}; // 0x38
        float IndoorsOutdoorsFiltering{}; // 0x3C
        float IndoorsOutdoorsTeleportDistance{}; // 0x40
        FLastRenderedExposureFilterTimeConstants ExposureTimeConstants{}; // 0x44
        uint8 padding_1[0x4]{}; // 0x4C
        URenderSettingsPostProcessingGroupSettings* PostProcessingGroupSettings{}; // 0x50
        URenderSettingsPPExposureSettings* ExposureSettings{}; // 0x58
        URenderSettingsPPColorGradingSettings* ColorGradingSettings{}; // 0x60
        URenderSettingsPPFilmSettings* FilmSettings{}; // 0x68
        URenderSettingsPPLensFXSettings* LensFXSettings{}; // 0x70
        URenderSettingsPPBloomSettings* BloomSettings{}; // 0x78
        URenderSettingsPPMotionBlurSettings* MotionBlurSettings{}; // 0x80
        URenderSettingsPPDepthOfFieldSettings* DepthOfFieldSettings{}; // 0x88
        URenderSettingsPPAmbientSettings* AmbientSettings{}; // 0x90
        URenderSettingsPPScreenSpaceReflectionsSettings* ScreenSpaceReflectionsSettings{}; // 0x98
        URenderSettingsPPProbesSettings* ProbeSettings{}; // 0xA0
        URenderSettingsEmissiveAdaptationSettings* EmissiveAdaptationSettings{}; // 0xA8
        UDistanceFogSettings* DistanceFogSettings{}; // 0xB0
        UCharacterLightRigAdjustmentsSettings* CharacterLightRigAdjustmentsSettings{}; // 0xB8
        TArray<FRenderSettingsCustomBlendDomainEntry> CustomBlendDomains{}; // 0xC0
        TArray<FRenderSettingsCustomBlendDomainConsoleEntry> ConsoleCustomBlendDomains{}; // 0xD0
        URenderSettingsBlendDomainConsoleLiens* GlobalBlendDomainConsoleVars{}; // 0xE0
        TArray<FName> AutoDisableWorldNames{}; // 0xE8
        bool bGlobalDisableLevelDefaults{}; // 0xF8
        bool bPostProcessingPriorityBoost{}; // 0xF9
        uint8 padding_2[0x6]{}; // 0xFA

        // Functions.
    };


}
