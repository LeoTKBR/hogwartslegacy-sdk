#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapRules.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_SkinFxImpactOptions.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEffectEndStyle.hpp>
#include <UE4SS_SDK/Script/SkinFX/NiagaraMaterialDriverSetup.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXASREnvelope.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASkinFXDefinition;
    class UMaterialSwapMeshState;

    // Super Size: 0x68
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_SkinFx : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        TSubclassOf<ASkinFXDefinition> SkinFX{}; // 0x68
        FMaterialSwapParameters Params{}; // 0x70
        FMaterialSwapRules Rules{}; // 0xC0
        FSkinFXASREnvelope EnvelopeOverride{}; // 0x1A0
        float TimeScale{}; // 0x1CC
        FNiagaraMaterialDriverSetup NiagaraOverride{}; // 0x1D0
        TArray<UMaterialSwapMeshState*> OverrideMeshStates{}; // 0x248
        ESkinFXEffectEndStyle EndStyle{}; // 0x258
        FMultiFX2_SkinFxImpactOptions ImpactOptions{}; // 0x259
        bool bUseEnvelopeOverride{}; // 0x25A
        bool bUseNiagaraOverride{}; // 0x25B
        bool bUseMeshStatesOverride{}; // 0x25C
        uint8 padding_1[0x3]{}; // 0x25D

        // Functions.
    };


}
