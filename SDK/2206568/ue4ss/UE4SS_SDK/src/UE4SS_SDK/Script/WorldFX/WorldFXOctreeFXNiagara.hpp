#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystem.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXMaterialOverrideList.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXNiagaraSystemAdvancedOptions.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXOctreeFX.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXSpawnOverridesFinal.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UNiagaraComponent;
    class UNiagaraSystem;
    class UWorldFXNiagaraSystemInitializer;

    // Super Size: 0x50
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXOctreeFXNiagara : public WSDK::UWorldFXOctreeFX
    {
    public:
        // Properties.
        TSoftObjectPtr<UNiagaraSystem> NiagaraSystem{}; // 0x50
        UNiagaraComponent* NiagaraComponent{}; // 0x78
        UWorldFXNiagaraSystemInitializer* Initializer{}; // 0x80
        FWorldFXMaterialOverrideList Materials{}; // 0x88
        FVector Position{}; // 0x98
        FRotator Rotator{}; // 0xA4
        FVector Scale{}; // 0xB0
        FWorldFXSpawnOverridesFinal SpawnInfo{}; // 0xBC
        FWorldFXNiagaraSystemAdvancedOptions AdvancedOptions{}; // 0xFC
        uint8 padding_1[0x18]{}; // 0x108

        // Functions.
    };


}
