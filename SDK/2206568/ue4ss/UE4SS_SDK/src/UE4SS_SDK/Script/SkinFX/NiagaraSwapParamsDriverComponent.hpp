#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/SkinFX/NiagaraMaterialDriverComponent.hpp>

namespace WSDK
{
    // Super Size: 0x2B0
    // Size: 0x300 (unaligned: 0x300, alignment: 0x10)
    class RC_UE4SS_SDK_API UNiagaraSwapParamsDriverComponent : public WSDK::UNiagaraMaterialDriverComponent
    {
    public:
        // Properties.
        FMaterialSwapParameters ParameterSet{}; // 0x2A8
        uint8 padding_1[0x8]{}; // 0x2F8

        // Functions.
    };


}
