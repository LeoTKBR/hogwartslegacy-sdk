#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialPermuterLoadingBundle;
    class UNiagaraSystem;
    class USkinFXComponent;

    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_SkinFX : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        TWeakObjectPtr<UMaterialPermuterLoadingBundle> MaterialBundle{}; // 0x70
        TWeakObjectPtr<USkinFXComponent> SkinFX{}; // 0x78
        FName FXName{}; // 0x80
        bool bHaveSetSkinFXBlueprintVariables{}; // 0x88
        bool bNeedsNiagaraOverride{}; // 0x89
        uint8 padding_1[0x6]{}; // 0x8A
        UNiagaraSystem* NiagaraOverrideLoaded{}; // 0x90

        // Functions.
    };


}
