#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AttenuationSubmixSendSettings.hpp>
#include <UE4SS_SDK/Script/Engine/BaseAttenuationSettings.hpp>
#include <UE4SS_SDK/Script/Engine/EAirAbsorptionMethod.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/EPriorityAttenuationMethod.hpp>
#include <UE4SS_SDK/Script/Engine/EReverbSendMethod.hpp>
#include <UE4SS_SDK/Script/Engine/ESoundSpatializationAlgorithm.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Engine/SoundAttenuationPluginSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0x3A0 (unaligned: 0x3A0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSoundAttenuationSettings : public WSDK::FBaseAttenuationSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3A0;
        }

        FSoundAttenuationSettings& operator=(const FSoundAttenuationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bAttenuate : 1{}; // 0xB0 (0x1)
        uint8 bSpatialize : 1{}; // 0xB0 (0x2)
        uint8 bAttenuateWithLPF : 1{}; // 0xB0 (0x4)
        uint8 bEnableListenerFocus : 1{}; // 0xB0 (0x8)
        uint8 bEnableFocusInterpolation : 1{}; // 0xB0 (0x10)
        uint8 bEnableOcclusion : 1{}; // 0xB0 (0x20)
        uint8 bUseComplexCollisionForOcclusion : 1{}; // 0xB0 (0x40)
        uint8 bEnableReverbSend : 1{}; // 0xB0 (0x80)
        uint8 bEnablePriorityAttenuation : 1{}; // 0xB1 (0x1)
        uint8 bApplyNormalizationToStereoSounds : 1{}; // 0xB1 (0x2)
        uint8 bEnableLogFrequencyScaling : 1{}; // 0xB1 (0x4)
        uint8 bEnableSubmixSends : 1{}; // 0xB1 (0x8)
        uint8 padding_1 : 1{}; // 0xB1 (0x10)
        uint8 padding_2 : 1{}; // 0xB1 (0x20)
        uint8 padding_3 : 1{}; // 0xB1 (0x40)
        uint8 padding_4 : 1{}; // 0xB1 (0x80)
        TEnumAsByte<ESoundSpatializationAlgorithm> SpatializationAlgorithm{}; // 0xB2
        uint8 padding_5[0x1]{}; // 0xB3
        float BinauralRadius{}; // 0xB4
        EAirAbsorptionMethod AbsorptionMethod{}; // 0xB8
        TEnumAsByte<ECollisionChannel> OcclusionTraceChannel{}; // 0xB9
        EReverbSendMethod ReverbSendMethod{}; // 0xBA
        EPriorityAttenuationMethod PriorityAttenuationMethod{}; // 0xBB
        float OmniRadius{}; // 0xBC
        float StereoSpread{}; // 0xC0
        float LPFRadiusMin{}; // 0xC4
        float LPFRadiusMax{}; // 0xC8
        uint8 padding_6[0x4]{}; // 0xCC
        FRuntimeFloatCurve CustomLowpassAirAbsorptionCurve{}; // 0xD0
        FRuntimeFloatCurve CustomHighpassAirAbsorptionCurve{}; // 0x158
        float LPFFrequencyAtMin{}; // 0x1E0
        float LPFFrequencyAtMax{}; // 0x1E4
        float HPFFrequencyAtMin{}; // 0x1E8
        float HPFFrequencyAtMax{}; // 0x1EC
        float FocusAzimuth{}; // 0x1F0
        float NonFocusAzimuth{}; // 0x1F4
        float FocusDistanceScale{}; // 0x1F8
        float NonFocusDistanceScale{}; // 0x1FC
        float FocusPriorityScale{}; // 0x200
        float NonFocusPriorityScale{}; // 0x204
        float FocusVolumeAttenuation{}; // 0x208
        float NonFocusVolumeAttenuation{}; // 0x20C
        float FocusAttackInterpSpeed{}; // 0x210
        float FocusReleaseInterpSpeed{}; // 0x214
        float OcclusionLowPassFilterFrequency{}; // 0x218
        float OcclusionVolumeAttenuation{}; // 0x21C
        float OcclusionInterpolationTime{}; // 0x220
        float ReverbWetLevelMin{}; // 0x224
        float ReverbWetLevelMax{}; // 0x228
        float ReverbDistanceMin{}; // 0x22C
        float ReverbDistanceMax{}; // 0x230
        float ManualReverbSendLevel{}; // 0x234
        FRuntimeFloatCurve CustomReverbSendCurve{}; // 0x238
        TArray<FAttenuationSubmixSendSettings> SubmixSendSettings{}; // 0x2C0
        float PriorityAttenuationMin{}; // 0x2D0
        float PriorityAttenuationMax{}; // 0x2D4
        float PriorityAttenuationDistanceMin{}; // 0x2D8
        float PriorityAttenuationDistanceMax{}; // 0x2DC
        float ManualPriorityAttenuation{}; // 0x2E0
        uint8 padding_7[0x4]{}; // 0x2E4
        FRuntimeFloatCurve CustomPriorityAttenuationCurve{}; // 0x2E8
        FSoundAttenuationPluginSettings PluginSettings{}; // 0x370

        // Functions.
    };


}
