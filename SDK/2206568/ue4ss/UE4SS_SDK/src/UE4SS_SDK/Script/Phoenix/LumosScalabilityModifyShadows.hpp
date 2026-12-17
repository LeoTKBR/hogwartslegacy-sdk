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
    class RC_UE4SS_SDK_API ULumosScalabilityModifyShadows : public WSDK::ULumosScalabilityModifyWithRule
    {
    public:
        // Properties.
        bool bProjectDynamicShadows{}; // 0x40
        bool bCastVolumetricShadow{}; // 0x41
        bool bCastTranslucentShadows{}; // 0x42
        ELumosContactShadows ContactShadows{}; // 0x43
        float ContactShadowLength{}; // 0x44
        bool bOverride_bProjectDynamicShadows{}; // 0x48
        bool bOverride_bCastVolumetricShadow{}; // 0x49
        bool bOverride_bCastTranslucentShadows{}; // 0x4A
        bool bOverride_ContactShadows{}; // 0x4B
        bool bOverride_ContactShadowLength{}; // 0x4C
        uint8 padding_1[0x3]{}; // 0x4D

        // Functions.
    };


}
