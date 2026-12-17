#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/LumosScalabilityOverrideBase.hpp>

namespace WSDK
{
    class ULumosScalabilitySettingsRule;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API ULumosScalabilityOverrideWithRule : public WSDK::ULumosScalabilityOverrideBase
    {
    public:
        // Properties.
        ULumosScalabilitySettingsRule* Rule{}; // 0x28

        // Functions.
    };


}
