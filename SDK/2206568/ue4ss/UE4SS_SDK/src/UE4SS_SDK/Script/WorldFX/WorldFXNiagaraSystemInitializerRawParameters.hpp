#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersInitializerRaw.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXNiagaraSystemInitializer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXNiagaraSystemInitializerRawParameters : public WSDK::UWorldFXNiagaraSystemInitializer
    {
    public:
        // Properties.
        FNiagaraHelpersInitializerRaw Parameters{}; // 0x28

        // Functions.
    };


}
