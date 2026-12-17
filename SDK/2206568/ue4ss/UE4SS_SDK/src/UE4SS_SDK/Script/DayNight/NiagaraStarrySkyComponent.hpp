#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystem.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterialParameterCollection;
    class UNiagaraComponent;
    class UNiagaraSystem;

    // Super Size: 0xD0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraStarrySkyComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UNiagaraSystem* StarrySkySystem{}; // 0xD0
        bool bDestroySystemWhenHidden{}; // 0xD8
        uint8 padding_1[0x7]{}; // 0xD9
        UNiagaraComponent* StarrySkyComponent{}; // 0xE0
        UMaterialParameterCollection* StarrySkyMPC{}; // 0xE8

        // Functions.
        void SetSystem(UNiagaraSystem* NiagaraSystem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkyComponent:SetSystem", 8)
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraSystem*, 0x0)
            UE_CALL_FUNCTION()
        }
        void LoadSystem(TSoftObjectPtr<UNiagaraSystem> NiagaraSystem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkyComponent:LoadSystem", 40)
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, TSoftObjectPtr<UNiagaraSystem>, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsLoadedSystem(TSoftObjectPtr<UNiagaraSystem> NiagaraSystem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.NiagaraStarrySkyComponent:IsLoadedSystem", 41)
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, TSoftObjectPtr<UNiagaraSystem>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
    };


}
