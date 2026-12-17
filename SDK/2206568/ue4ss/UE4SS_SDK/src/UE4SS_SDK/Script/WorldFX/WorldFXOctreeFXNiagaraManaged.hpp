#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXOctreeFX.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UNiagaraComponent;

    // Super Size: 0x50
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXOctreeFXNiagaraManaged : public WSDK::UWorldFXOctreeFX
    {
    public:
        // Properties.
        TWeakObjectPtr<UNiagaraComponent> NiagaraComponent{}; // 0x50

        // Functions.
    };


}
