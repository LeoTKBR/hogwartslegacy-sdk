#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModLinearColorType.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModParam.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModType.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigProbeMode.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightRigModColorBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightRigModColorConstant : public WSDK::UGlobalLightRigModColorBase
    {
    public:
        // Properties.
        EGlobalLightRigModParam Param{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        FLinearColor Color{}; // 0x2C
        EGlobalLightRigModLinearColorType ColorType{}; // 0x3C
        EGlobalLightRigModType Type{}; // 0x3D
        EGlobalLightRigProbeMode Mode{}; // 0x3E
        bool bEnabled{}; // 0x3F

        // Functions.
    };


}
