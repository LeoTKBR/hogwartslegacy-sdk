#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModLinearColorType.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModParam.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightRigModColorBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UGlobalLightRigModOption;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightRigModColorConstantNew : public WSDK::UGlobalLightRigModColorBase
    {
    public:
        // Properties.
        EGlobalLightRigModParam Param{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        FLinearColor Color{}; // 0x2C
        EGlobalLightRigModLinearColorType ColorType{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D
        TArray<UGlobalLightRigModOption*> Modifiers{}; // 0x40

        // Functions.
    };


}
