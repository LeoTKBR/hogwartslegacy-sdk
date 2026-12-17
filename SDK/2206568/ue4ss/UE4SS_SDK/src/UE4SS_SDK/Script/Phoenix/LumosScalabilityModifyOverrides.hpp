#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/LumosScalabilityModifyWithRule.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API ULumosScalabilityModifyOverrides : public WSDK::ULumosScalabilityModifyWithRule
    {
    public:
        // Properties.
        float MinDistance{}; // 0x40
        float OuterConeAngle{}; // 0x44
        bool bOverride_MinDistance{}; // 0x48
        bool bOverride_OuterConeAngle{}; // 0x49
        uint8 padding_1[0x6]{}; // 0x4A

        // Functions.
    };


}
