#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/ELightRigCurveLinearColorType.hpp>
#include <UE4SS_SDK/Script/DayNight/LightSettingsModColorBase.hpp>

namespace WSDK
{
    class UCurveLinearColor;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightSettingsModColorCurve : public WSDK::ULightSettingsModColorBase
    {
    public:
        // Properties.
        UCurveLinearColor* Curve{}; // 0x30
        ELightRigCurveLinearColorType ColorType{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
