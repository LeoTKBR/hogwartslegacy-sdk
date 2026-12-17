#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithCameraLookatTrackingSettingsTemplate.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithObjectTemplate.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UDatasmithCineCameraActorTemplate : public WSDK::UDatasmithObjectTemplate
    {
    public:
        // Properties.
        FDatasmithCameraLookatTrackingSettingsTemplate LookatTrackingSettings{}; // 0x30

        // Functions.
    };


}
