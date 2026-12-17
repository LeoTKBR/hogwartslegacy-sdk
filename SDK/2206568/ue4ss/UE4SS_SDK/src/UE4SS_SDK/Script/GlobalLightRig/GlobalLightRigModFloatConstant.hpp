#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModColorConversionType.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModParam.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModType.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigProbeMode.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightRigModFloatBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightRigModFloatConstant : public WSDK::UGlobalLightRigModFloatBase
    {
    public:
        // Properties.
        EGlobalLightRigModParam Param{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float Value{}; // 0x2C
        EGlobalLightRigModColorConversionType ColorConversion{}; // 0x30
        EGlobalLightRigModType Type{}; // 0x31
        EGlobalLightRigProbeMode Mode{}; // 0x32
        bool bEnabled{}; // 0x33
        uint8 padding_2[0x4]{}; // 0x34

        // Functions.
    };


}
