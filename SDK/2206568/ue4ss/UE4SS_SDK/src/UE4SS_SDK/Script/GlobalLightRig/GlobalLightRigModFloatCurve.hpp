#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModColorConversionType.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModParam.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModType.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigProbeMode.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightRigModFloatBase.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightRigWorldModDriverName.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightRigModFloatCurve : public WSDK::UGlobalLightRigModFloatBase
    {
    public:
        // Properties.
        EGlobalLightRigModParam Param{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        FGlobalLightRigWorldModDriverName Source{}; // 0x2C
        uint8 padding_2[0x4]{}; // 0x34
        UCurveFloat* Curve{}; // 0x38
        EGlobalLightRigModColorConversionType ColorConversion{}; // 0x40
        EGlobalLightRigModType Type{}; // 0x41
        EGlobalLightRigProbeMode Mode{}; // 0x42
        bool bEnabled{}; // 0x43
        uint8 padding_3[0x4]{}; // 0x44

        // Functions.
    };


}
