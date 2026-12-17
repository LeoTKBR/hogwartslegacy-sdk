#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterLoadingPriority.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapRules.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneActionSkinFXProviderParameters.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <UE4SS_SDK/Script/SkinFX/NiagaraMaterialDriverSetup.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXASREnvelope.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASkinFXDefinition;
    class UMaterialSwapMeshState;
    class USceneActionBlueprintVarProvider;

    // Super Size: 0xA0
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_SkinFX : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        TSubclassOf<ASkinFXDefinition> SkinFX{}; // 0xA0
        EMaterialPermuterLoadingPriority MaterialLoadPriority{}; // 0xA8
        uint8 padding_1[0x7]{}; // 0xA9
        FMaterialSwapParameters InitialParameters{}; // 0xB0
        FSceneActionSkinFXProviderParameters SceneRigParameters{}; // 0x100
        FMaterialSwapRules swapRules{}; // 0x130
        FNiagaraMaterialDriverSetup NiagaraOverride{}; // 0x210
        FSkinFXASREnvelope EnvelopeOverride{}; // 0x288
        uint8 padding_2[0x4]{}; // 0x2B4
        TArray<UMaterialSwapMeshState*> OverrideMeshStates{}; // 0x2B8
        TArray<USceneActionBlueprintVarProvider*> SkinFXBlueprintVariables{}; // 0x2C8
        bool bUseInitialParameters{}; // 0x2D8
        bool bUseSceneRigParameters{}; // 0x2D9
        bool bUseSwapRules{}; // 0x2DA
        bool bUseNiagaraOverride{}; // 0x2DB
        bool bUseEnvelopeOverride{}; // 0x2DC
        bool bUseMeshStatesOverride{}; // 0x2DD
        uint8 padding_3[0x2]{}; // 0x2DE

        // Functions.
    };


}
