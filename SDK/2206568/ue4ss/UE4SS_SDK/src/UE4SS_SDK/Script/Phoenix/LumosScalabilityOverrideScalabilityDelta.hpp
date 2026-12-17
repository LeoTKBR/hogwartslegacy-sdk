#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPhoenixScalabilityLevel.hpp>
#include <UE4SS_SDK/Script/Phoenix/LumosScalabilityOverrideWithRule.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API ULumosScalabilityOverrideScalabilityDelta : public WSDK::ULumosScalabilityOverrideWithRule
    {
    public:
        // Properties.
        int32 LevelDelta{}; // 0x30
        EPhoenixScalabilityLevel MinLevel{}; // 0x34
        EPhoenixScalabilityLevel MaxLevel{}; // 0x35
        uint8 padding_1[0x2]{}; // 0x36

        // Functions.
    };


}
