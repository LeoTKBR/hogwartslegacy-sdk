#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithCameraFilmbackSettingsTemplate.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithCameraFocusSettingsTemplate.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithCameraLensSettingsTemplate.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithObjectTemplate.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithPostProcessSettingsTemplate.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x90 (unaligned: 0x90, alignment: 0x10)
    class RC_UE4SS_SDK_API UDatasmithCineCameraComponentTemplate : public WSDK::UDatasmithObjectTemplate
    {
    public:
        // Properties.
        FDatasmithCameraFilmbackSettingsTemplate FilmbackSettings{}; // 0x30
        FDatasmithCameraLensSettingsTemplate LensSettings{}; // 0x38
        FDatasmithCameraFocusSettingsTemplate FocusSettings{}; // 0x3C
        float CurrentFocalLength{}; // 0x44
        float CurrentAperture{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x4C
        FDatasmithPostProcessSettingsTemplate PostProcessSettings{}; // 0x50

        // Functions.
    };


}
