#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsScalarName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/PostProcessingVarsDriver.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UPostProcessingVarsDriverEnvironmentalGlobalsExtra : public WSDK::UPostProcessingVarsDriver
    {
    public:
        // Properties.
        FEnvironmentalGlobalsScalarName EnvironmentalGlobal{}; // 0x28

        // Functions.
    };


}
