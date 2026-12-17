#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/CharacterLightRigAdjustmentsName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DistanceFogName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsEmissiveAdaptationName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPAmbientName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPBloomName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPColorGradingName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPDepthOfFieldName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPExposureName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPFilmName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPLensFXName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPMotionBlurName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPScreenSpaceReflectionsName.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSanctuaryIdentityRenderSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FSanctuaryIdentityRenderSettings& operator=(const FSanctuaryIdentityRenderSettings& Other)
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
        uint8 bOverride_EmissiveAdaptation : 1{}; // 0x1 (0x2)
        uint8 bOverride_ExposureTweak : 1{}; // 0x1 (0x4)
        uint8 bOverride_DistanceFog : 1{}; // 0x1 (0x8)
        uint8 bOverride_CharacterLightRigAdjustments : 1{}; // 0x1 (0x10)
        uint8 padding_1 : 1{}; // 0x1 (0x20)
        uint8 padding_2 : 1{}; // 0x1 (0x40)
        uint8 padding_3 : 1{}; // 0x1 (0x80)
        uint8 padding_4[0x2]{}; // 0x2
        FRenderSettingsPPExposureName Exposure{}; // 0x4
        FRenderSettingsPPColorGradingName ColorGrading{}; // 0xC
        FRenderSettingsPPFilmName Film{}; // 0x14
        FRenderSettingsPPLensFXName LensFX{}; // 0x1C
        FRenderSettingsPPBloomName Bloom{}; // 0x24
        FRenderSettingsPPMotionBlurName MotionBlur{}; // 0x2C
        FRenderSettingsPPDepthOfFieldName DepthOfField{}; // 0x34
        FRenderSettingsPPAmbientName Ambient{}; // 0x3C
        FRenderSettingsPPScreenSpaceReflectionsName ScreenSpaceReflections{}; // 0x44
        FRenderSettingsEmissiveAdaptationName EmissiveAdaptation{}; // 0x4C
        float ExposureTweak{}; // 0x54
        FDistanceFogName DistanceFog{}; // 0x58
        FCharacterLightRigAdjustmentsName CharacterLightRigAdjustments{}; // 0x60

        // Functions.
    };


}
