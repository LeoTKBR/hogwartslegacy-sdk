#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialShadingModel.hpp>
#include <UE4SS_SDK/Script/FSR2TemporalUpscaling/EFSR2DeDitherMode.hpp>
#include <UE4SS_SDK/Script/FSR2TemporalUpscaling/EFSR2HistoryFormat.hpp>
#include <UE4SS_SDK/Script/FSR2TemporalUpscaling/EFSR2LandscapeHISMMode.hpp>
#include <UE4SS_SDK/Script/FSR2TemporalUpscaling/EFSR2QualityMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UFSR2Settings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        bool bEnabled{}; // 0x38
        bool AutoExposure{}; // 0x39
        bool EnabledInEditorViewport{}; // 0x3A
        bool UseSSRExperimentalDenoiser{}; // 0x3B
        bool UseNativeDX12{}; // 0x3C
        bool UseNativeVulkan{}; // 0x3D
        uint8 padding_1[0x2]{}; // 0x3E
        EFSR2QualityMode QualityMode{}; // 0x40
        EFSR2HistoryFormat HistoryFormat{}; // 0x44
        EFSR2DeDitherMode DeDither{}; // 0x48
        float Sharpness{}; // 0x4C
        bool AdjustMipBias{}; // 0x50
        bool ReactiveMask{}; // 0x51
        bool ForceVertexDeformationOutputsVelocity{}; // 0x52
        uint8 padding_2[0x1]{}; // 0x53
        EFSR2LandscapeHISMMode ForceLandscapeHISMMobility{}; // 0x54
        float ReflectionScale{}; // 0x58
        float ReflectionLuminanceBias{}; // 0x5C
        float RoughnessScale{}; // 0x60
        float RoughnessBias{}; // 0x64
        float RoughnessMaxDistance{}; // 0x68
        bool ReactiveMaskRoughnessForceMaxDistance{}; // 0x6C
        uint8 padding_3[0x3]{}; // 0x6D
        float TranslucencyBias{}; // 0x70
        float TranslucencyLuminanceBias{}; // 0x74
        float TranslucencyMaxDistance{}; // 0x78
        float PreDOFTranslucencyScale{}; // 0x7C
        bool PreDOFTranslucencyMax{}; // 0x80
        TEnumAsByte<EMaterialShadingModel> ReactiveShadingModelID{}; // 0x81
        uint8 padding_4[0x2]{}; // 0x82
        float ForceReactiveMaterialValue{}; // 0x84
        float ReactiveHistoryTranslucencyBias{}; // 0x88
        float ReactiveHistoryTranslucencyLumaBias{}; // 0x8C

        // Functions.
    };


}
