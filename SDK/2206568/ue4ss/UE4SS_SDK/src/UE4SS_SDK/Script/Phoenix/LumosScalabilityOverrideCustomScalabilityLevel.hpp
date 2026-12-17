#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPhoenixScalabilityLevel.hpp>
#include <UE4SS_SDK/Script/Phoenix/LumosScalabilityOverrideWithRule.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API ULumosScalabilityOverrideCustomScalabilityLevel : public WSDK::ULumosScalabilityOverrideWithRule
    {
    public:
        // Properties.
        FName Custom{}; // 0x30
        EPhoenixScalabilityLevel Level{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
