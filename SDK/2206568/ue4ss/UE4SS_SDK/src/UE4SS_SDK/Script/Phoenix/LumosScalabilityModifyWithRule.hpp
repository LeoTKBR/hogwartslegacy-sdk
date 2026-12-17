#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/LumosScalabilityModifyBase.hpp>

namespace WSDK
{
    class ULumosScalabilitySettingsRule;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API ULumosScalabilityModifyWithRule : public WSDK::ULumosScalabilityModifyBase
    {
    public:
        // Properties.
        ULumosScalabilitySettingsRule* Rule{}; // 0x30
        int32 LightingScenarios{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
