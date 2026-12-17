#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/LightSettingsModFloatBase.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingSunColorParams.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightSettingsModSunLuminance : public WSDK::ULightSettingsModFloatBase
    {
    public:
        // Properties.
        FGlobalLightingSunColorParams Params{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x5C

        // Functions.
    };


}
