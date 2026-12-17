#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomainIndoorsOutdoorsCurve.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomainNormalizedTimeCurve.hpp>
#include <UE4SS_SDK/Script/RenderSettings/CharacterLightRigAdjustments.hpp>
#include <UE4SS_SDK/Script/RenderSettings/CharacterLightRigAdjustmentsName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DistanceFog.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DistanceFogName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DistanceFogOverrides.hpp>
#include <UE4SS_SDK/Script/RenderSettings/EBlendDomainLightingMode.hpp>
#include <UE4SS_SDK/Script/RenderSettings/ERenderSettingsIndoorsType.hpp>
#include <UE4SS_SDK/Script/RenderSettings/ERenderSettingsVolumeDayNightType.hpp>
#include <UE4SS_SDK/Script/RenderSettings/ERenderSettingsVolumeIndoorsOutdoorsType.hpp>
#include <UE4SS_SDK/Script/RenderSettings/ERenderSettingsVolumeOvercastType.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsEmissiveAdaptationName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPostProcessing.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class URenderSettingsCustomBlendDomain;
    class URenderSettingsLibrary;

    // Super Size: 0x220
    // Size: 0xAE0 (unaligned: 0xAD8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) URenderSettingsComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x218
        FRenderSettingsPostProcessing PostProcessing{}; // 0x228
        uint8 padding_2[0xC]{}; // 0x284
        FPostProcessSettings EnginePostProcessSettings{}; // 0x290
        float ExposureTweak{}; // 0x880
        FDistanceFogName DistanceFog{}; // 0x884
        FDistanceFogOverrides DistanceFogOverrides{}; // 0x88C
        FCharacterLightRigAdjustmentsName CharacterLightRigAdjustments{}; // 0x8AC
        FRenderSettingsEmissiveAdaptationName EmissiveAdaptation{}; // 0x8B4
        ERenderSettingsVolumeIndoorsOutdoorsType IndoorsOutdoors{}; // 0x8BC
        ERenderSettingsIndoorsType IndoorsType{}; // 0x8BD
        ERenderSettingsVolumeDayNightType DayNight{}; // 0x8BE
        ERenderSettingsVolumeOvercastType Overcast{}; // 0x8BF
        EBlendDomainLightingMode LightingMode{}; // 0x8C0
        uint8 padding_3[0x7]{}; // 0x8C1
        FBlendDomainNormalizedTimeCurve NormalizedTimeBlend{}; // 0x8C8
        FBlendDomainIndoorsOutdoorsCurve IndoorsOutdoorsBlendCurve{}; // 0x8D8
        TArray<URenderSettingsCustomBlendDomain*> CustomBlends{}; // 0x8E0
        float Priority{}; // 0x8F0
        float BlendRadius{}; // 0x8F4
        float BlendWeight{}; // 0x8F8
        uint8 bEnabled : 1{}; // 0x8FC (0x1)
        uint8 bUnbounded : 1{}; // 0x8FC (0x2)
        uint8 bExposureTweak : 1{}; // 0x8FC (0x4)
        uint8 bDistanceFog : 1{}; // 0x8FC (0x8)
        uint8 bCharacterLightRigAdjustments : 1{}; // 0x8FC (0x10)
        uint8 bEmissiveAdaptation : 1{}; // 0x8FC (0x20)
        uint8 padding_4 : 1{}; // 0x8FC (0x40)
        uint8 padding_5 : 1{}; // 0x8FC (0x80)
        uint8 padding_6[0x3]{}; // 0x8FD
        FDistanceFog DistanceFogData{}; // 0x900
        FCharacterLightRigAdjustments CharacterLightRigAdjustmentsData{}; // 0xAC0

        // Functions.
        void UpdateEnginePostProcessing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsComponent:UpdateEnginePostProcessing", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateEmissiveAdaptation(URenderSettingsLibrary* Library)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsComponent:UpdateEmissiveAdaptation", 8)
            UE_COPY_PROPERTY_CUSTOM(Library, URenderSettingsLibrary*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateDistanceFog(URenderSettingsLibrary* Library)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsComponent:UpdateDistanceFog", 8)
            UE_COPY_PROPERTY_CUSTOM(Library, URenderSettingsLibrary*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateCharacterLightRigAdjustments(URenderSettingsLibrary* Library)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsComponent:UpdateCharacterLightRigAdjustments", 8)
            UE_COPY_PROPERTY_CUSTOM(Library, URenderSettingsLibrary*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsComponent:UpdateAll", 0)
            UE_CALL_FUNCTION()
        }
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsComponent:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPostProcessing(FRenderSettingsPostProcessing NewPostProcessing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsComponent:SetPostProcessing", 92)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewPostProcessing.bOverride_Exposure, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewPostProcessing.bOverride_ColorGrading, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewPostProcessing.bOverride_Film, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewPostProcessing.bOverride_LensFX, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewPostProcessing.bOverride_Bloom, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewPostProcessing.bOverride_MotionBlur, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewPostProcessing.bOverride_DepthOfField, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewPostProcessing.bOverride_Ambient, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewPostProcessing.bOverride_ScreenSpaceReflections, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewPostProcessing.bOverride_Probes, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRenderSettingsPostProcessingGroupName, NewPostProcessing.PostProcessingGroup, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRenderSettingsPPExposureName, NewPostProcessing.Exposure, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRenderSettingsPPColorGradingName, NewPostProcessing.ColorGrading, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRenderSettingsPPFilmName, NewPostProcessing.Film, 0x0, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRenderSettingsPPLensFXName, NewPostProcessing.LensFX, 0x0, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRenderSettingsPPBloomName, NewPostProcessing.Bloom, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRenderSettingsPPMotionBlurName, NewPostProcessing.MotionBlur, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRenderSettingsPPDepthOfFieldName, NewPostProcessing.DepthOfField, 0x0, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRenderSettingsPPAmbientName, NewPostProcessing.Ambient, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRenderSettingsPPScreenSpaceReflectionsName, NewPostProcessing.ScreenSpaceReflections, 0x0, 0x4C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRenderSettingsPPProbesName, NewPostProcessing.Probes, 0x0, 0x54)
            UE_CALL_FUNCTION()
        }
        void SetExposureTweak(float NewExposureTweak, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsComponent:SetExposureTweak", 5)
            UE_COPY_PROPERTY_CUSTOM(NewExposureTweak, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetEmissiveAdaptation(FRenderSettingsEmissiveAdaptationName NewEmissiveAdaptation, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsComponent:SetEmissiveAdaptation", 9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewEmissiveAdaptation.Name, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetDistanceFog(FDistanceFogName NewDistanceFog, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsComponent:SetDistanceFog", 9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewDistanceFog.Name, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCharacterLightRigAdjustments(FCharacterLightRigAdjustmentsName NewCharacterLightRigAdjustments, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsComponent:SetCharacterLightRigAdjustments", 9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewCharacterLightRigAdjustments.Name, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClearExposureTweak()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsComponent:ClearExposureTweak", 0)
            UE_CALL_FUNCTION()
        }
        void ClearEmissiveAdaptation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsComponent:ClearEmissiveAdaptation", 0)
            UE_CALL_FUNCTION()
        }
        void ClearDistanceFog()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsComponent:ClearDistanceFog", 0)
            UE_CALL_FUNCTION()
        }
        void ClearCharacterLightRigAdjustments()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsComponent:ClearCharacterLightRigAdjustments", 0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
