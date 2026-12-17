#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/SkinFX/NiagaraMaterialDriver.hpp>

namespace WSDK
{
    // Super Size: 0xB8
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraMaterialSwapDriver : public WSDK::UNiagaraMaterialDriver
    {
    public:
        // Properties.
        FMaterialSwapParameters ParameterSet{}; // 0xB8

        // Functions.
    };


}
