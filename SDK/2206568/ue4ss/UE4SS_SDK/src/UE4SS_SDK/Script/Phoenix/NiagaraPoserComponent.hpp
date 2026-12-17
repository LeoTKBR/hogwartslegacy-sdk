#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/NiagraPoserBone.hpp>
#include <UE4SS_SDK/Script/Phoenix/NiagraPoserSetup.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UNiagaraComponent;
    class UNiagaraSystem;
    class UPoseableMeshComponent;

    // Super Size: 0x220
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UNiagaraPoserComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FNiagraPoserSetup Setup{}; // 0x218
        UPoseableMeshComponent* MeshComponent{}; // 0x280
        UNiagaraComponent* NiagaraComponent{}; // 0x288
        TArray<FNiagraPoserBone> Bones{}; // 0x290
        FString EmitterName{}; // 0x2A0
        float Age{}; // 0x2B0
        int32 UpdateCounter{}; // 0x2B4
        uint8 padding_1[0x8]{}; // 0x2B8

        // Functions.
        void Reset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NiagaraPoserComponent:Reset", 0)
            UE_CALL_FUNCTION()
        }
        void CreateNiagaraSystem(UNiagaraSystem* NiagaraSystem, bool pAutoActivate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NiagaraPoserComponent:CreateNiagaraSystem", 9)
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraSystem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(pAutoActivate, bool, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
