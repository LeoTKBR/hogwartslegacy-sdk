#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModLinearColorType.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModParam.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightRigModColorBase.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightRigWorldModDriverName.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCurveLinearColor;
    class UGlobalLightRigModOption;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightRigModColorCurveNew : public WSDK::UGlobalLightRigModColorBase
    {
    public:
        // Properties.
        EGlobalLightRigModParam Param{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        FGlobalLightRigWorldModDriverName Source{}; // 0x2C
        uint8 padding_2[0x4]{}; // 0x34
        UCurveLinearColor* Curve{}; // 0x38
        EGlobalLightRigModLinearColorType ColorType{}; // 0x40
        uint8 padding_3[0x7]{}; // 0x41
        TArray<UGlobalLightRigModOption*> Modifiers{}; // 0x48

        // Functions.
    };


}
