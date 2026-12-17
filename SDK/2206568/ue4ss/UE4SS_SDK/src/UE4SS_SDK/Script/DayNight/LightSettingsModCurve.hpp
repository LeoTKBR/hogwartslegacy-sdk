#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/DayNight/ELightRigCurveParam.hpp>
#include <UE4SS_SDK/Script/DayNight/ELightRigCurveType.hpp>
#include <UE4SS_SDK/Script/DayNight/ELightRigMode.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModParam.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightSettingsModCurve : public RC::Unreal::UObject
    {
    public:
        // Properties.
        EGlobalLightRigModParam ModParam{}; // 0x28
        ELightRigCurveParam Param{}; // 0x29
        ELightRigMode Mode{}; // 0x2A
        ELightRigCurveType Type{}; // 0x2B
        bool bEnabled{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D

        // Functions.
    };


}
