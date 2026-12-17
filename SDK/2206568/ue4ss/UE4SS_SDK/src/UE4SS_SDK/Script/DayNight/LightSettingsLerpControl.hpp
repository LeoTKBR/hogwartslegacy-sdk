#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/DayNight/ELightRigCurveParam.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModParam.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightSettingsLerpControl : public RC::Unreal::UObject
    {
    public:
        // Properties.
        EGlobalLightRigModParam ModParam{}; // 0x28
        ELightRigCurveParam Param{}; // 0x29
        bool bEnabled{}; // 0x2A
        uint8 padding_1[0x5]{}; // 0x2B

        // Functions.
    };


}
