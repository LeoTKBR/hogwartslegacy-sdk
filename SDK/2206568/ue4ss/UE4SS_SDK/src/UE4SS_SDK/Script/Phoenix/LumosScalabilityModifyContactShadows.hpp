#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELumosContactShadows.hpp>
#include <UE4SS_SDK/Script/Phoenix/LumosScalabilityModifyWithRule.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API ULumosScalabilityModifyContactShadows : public WSDK::ULumosScalabilityModifyWithRule
    {
    public:
        // Properties.
        ELumosContactShadows ContactShadows{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41
        float ContactShadowLength{}; // 0x44
        bool bOnlyIfContactShadowsEnabled{}; // 0x48
        uint8 padding_2[0x7]{}; // 0x49

        // Functions.
    };


}
