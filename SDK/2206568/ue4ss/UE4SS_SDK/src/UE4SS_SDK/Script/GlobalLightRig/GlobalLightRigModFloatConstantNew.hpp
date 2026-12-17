#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModColorConversionType.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModParam.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightRigModFloatBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UGlobalLightRigModOption;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightRigModFloatConstantNew : public WSDK::UGlobalLightRigModFloatBase
    {
    public:
        // Properties.
        EGlobalLightRigModParam Param{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float Value{}; // 0x2C
        TArray<UGlobalLightRigModOption*> Modifiers{}; // 0x30
        EGlobalLightRigModColorConversionType ColorConversion{}; // 0x40
        uint8 padding_2[0x7]{}; // 0x41

        // Functions.
    };


}
