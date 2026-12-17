#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialShadingModel.hpp>
#include <UE4SS_SDK/Script/FFXFSR3Settings/EFFXFSR3DeDitherMode.hpp>
#include <UE4SS_SDK/Script/FFXFSR3Settings/EFFXFSR3FrameGenUIMode.hpp>
#include <UE4SS_SDK/Script/FFXFSR3Settings/EFFXFSR3HistoryFormat.hpp>
#include <UE4SS_SDK/Script/FFXFSR3Settings/EFFXFSR3LandscapeHISMMode.hpp>
#include <UE4SS_SDK/Script/FFXFSR3Settings/EFFXFSR3PaceRHIFrameMode.hpp>
#include <UE4SS_SDK/Script/FFXFSR3Settings/EFFXFSR3QualityMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UFFXFSR3Settings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        bool bEnabled{}; // 0x38
        bool bAutoExposure{}; // 0x39
        bool bEnabledInEditorViewport{}; // 0x3A
        bool bUseSSRExperimentalDenoiser{}; // 0x3B
        bool bRHIBackend{}; // 0x3C
        bool bD3D12Backend{}; // 0x3D
        bool bFrameGenEnabled{}; // 0x3E
        bool bCaptureDebugUI{}; // 0x3F
        bool bUpdateGlobalFrameTime{}; // 0x40
        bool bModifySlateDeltaTime{}; // 0x41
        uint8 padding_1[0x2]{}; // 0x42
        EFFXFSR3FrameGenUIMode UIMode{}; // 0x44
        bool bUseDistortionTexture{}; // 0x48
        bool bD3D12AsyncInterpolation{}; // 0x49
        bool bD3D12AsyncPresent{}; // 0x4A
        uint8 padding_2[0x1]{}; // 0x4B
        EFFXFSR3PaceRHIFrameMode PaceMode{}; // 0x4C
        EFFXFSR3QualityMode QualityMode{}; // 0x50
        EFFXFSR3HistoryFormat HistoryFormat{}; // 0x54
        EFFXFSR3DeDitherMode DeDither{}; // 0x58
        float Sharpness{}; // 0x5C
        bool bAdjustMipBias{}; // 0x60
        bool bForceVertexDeformationOutputsVelocity{}; // 0x61
        uint8 padding_3[0x2]{}; // 0x62
        EFFXFSR3LandscapeHISMMode ForceLandscapeHISMMobility{}; // 0x64
        float VelocityFactor{}; // 0x68
        bool bReactiveMask{}; // 0x6C
        uint8 padding_4[0x3]{}; // 0x6D
        float ReflectionScale{}; // 0x70
        float ReflectionLuminanceBias{}; // 0x74
        float RoughnessScale{}; // 0x78
        float RoughnessBias{}; // 0x7C
        float RoughnessMaxDistance{}; // 0x80
        bool bReactiveMaskRoughnessForceMaxDistance{}; // 0x84
        uint8 padding_5[0x3]{}; // 0x85
        float TranslucencyBias{}; // 0x88
        float TranslucencyLuminanceBias{}; // 0x8C
        float TranslucencyMaxDistance{}; // 0x90
        TEnumAsByte<EMaterialShadingModel> ReactiveShadingModelID{}; // 0x94
        uint8 padding_6[0x3]{}; // 0x95
        float ForceReactiveMaterialValue{}; // 0x98
        float ReactiveHistoryTranslucencyBias{}; // 0x9C
        float ReactiveHistoryTranslucencyLumaBias{}; // 0xA0
        float PreDOFTranslucencyScale{}; // 0xA4
        bool bPreDOFTranslucencyMax{}; // 0xA8
        uint8 padding_7[0x3]{}; // 0xA9
        float ReactiveMaskDeferredDecalScale{}; // 0xAC
        float ReactiveHistoryDeferredDecalScale{}; // 0xB0
        float ReactiveMaskTAAResponsiveValue{}; // 0xB4
        float ReactiveHistoryTAAResponsiveValue{}; // 0xB8
        float ReactiveMaskCustomStencilScale{}; // 0xBC
        float ReactiveHistoryCustomStencilScale{}; // 0xC0
        int32 CustomStencilMask{}; // 0xC4
        int32 CustomStencilShift{}; // 0xC8
        uint8 padding_8[0x4]{}; // 0xCC

        // Functions.
    };


}
