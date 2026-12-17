#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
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

    // Super Size: 0x280
    // Size: 0xB40 (unaligned: 0xB40, alignment: 0x10)
    class RC_UE4SS_SDK_API ARenderSettingsVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x280
        FRenderSettingsPostProcessing PostProcessing{}; // 0x290
        FDistanceFogName DistanceFog{}; // 0x2EC
        FDistanceFogOverrides DistanceFogOverrides{}; // 0x2F4
        FCharacterLightRigAdjustmentsName CharacterLightRigAdjustments{}; // 0x314
        FRenderSettingsEmissiveAdaptationName EmissiveAdaptation{}; // 0x31C
        float ExposureTweak{}; // 0x324
        ERenderSettingsVolumeIndoorsOutdoorsType IndoorsOutdoors{}; // 0x328
        ERenderSettingsIndoorsType IndoorsType{}; // 0x329
        ERenderSettingsVolumeDayNightType DayNight{}; // 0x32A
        ERenderSettingsVolumeOvercastType Overcast{}; // 0x32B
        EBlendDomainLightingMode LightingMode{}; // 0x32C
        uint8 padding_2[0x3]{}; // 0x32D
        FBlendDomainNormalizedTimeCurve NormalizedTimeBlend{}; // 0x330
        FBlendDomainIndoorsOutdoorsCurve IndoorsOutdoorsBlendCurve{}; // 0x340
        TArray<URenderSettingsCustomBlendDomain*> CustomBlends{}; // 0x348
        float Priority{}; // 0x358
        float BlendRadius{}; // 0x35C
        float BlendWeight{}; // 0x360
        uint8 bUnbounded : 1{}; // 0x364 (0x1)
        uint8 bEnabled : 1{}; // 0x364 (0x2)
        uint8 bExposureTweak : 1{}; // 0x364 (0x4)
        uint8 bDistanceFog : 1{}; // 0x364 (0x8)
        uint8 bCharacterLightRigAdjustments : 1{}; // 0x364 (0x10)
        uint8 bEmissiveAdaptation : 1{}; // 0x364 (0x20)
        uint8 padding_3 : 1{}; // 0x364 (0x40)
        uint8 padding_4 : 1{}; // 0x364 (0x80)
        uint8 padding_5[0xB]{}; // 0x365
        FPostProcessSettings EnginePostProcessSettings{}; // 0x370
        FDistanceFog DistanceFogData{}; // 0x960
        FCharacterLightRigAdjustments CharacterLightRigAdjustmentsData{}; // 0xB20
        uint8 padding_6[0x8]{}; // 0xB38

        // Functions.
        void UpdateEnginePostProcessing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsVolume:UpdateEnginePostProcessing", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateEmissiveAdaptation(URenderSettingsLibrary* Library)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsVolume:UpdateEmissiveAdaptation", 8)
            UE_COPY_PROPERTY_CUSTOM(Library, URenderSettingsLibrary*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateDistanceFog(URenderSettingsLibrary* Library)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsVolume:UpdateDistanceFog", 8)
            UE_COPY_PROPERTY_CUSTOM(Library, URenderSettingsLibrary*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateCharacterLightRigAdjustments(URenderSettingsLibrary* Library)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsVolume:UpdateCharacterLightRigAdjustments", 8)
            UE_COPY_PROPERTY_CUSTOM(Library, URenderSettingsLibrary*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsVolume:UpdateAll", 0)
            UE_CALL_FUNCTION()
        }
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsVolume:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void EditProbes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsVolume:EditProbes", 0)
            UE_CALL_FUNCTION()
        }
        void EditGroups()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsVolume:EditGroups", 0)
            UE_CALL_FUNCTION()
        }
        void EditExposure()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsVolume:EditExposure", 0)
            UE_CALL_FUNCTION()
        }
        void EditDistanceFog()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsVolume:EditDistanceFog", 0)
            UE_CALL_FUNCTION()
        }
        void EditColorGrading()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsVolume:EditColorGrading", 0)
            UE_CALL_FUNCTION()
        }
        void EditAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsVolume:EditAll", 0)
            UE_CALL_FUNCTION()
        }
    };


}
