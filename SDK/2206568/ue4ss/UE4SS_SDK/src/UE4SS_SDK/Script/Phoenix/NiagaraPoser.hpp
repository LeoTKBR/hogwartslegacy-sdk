#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UNiagaraPoserComponent;
    class UNiagaraSystem;

    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API ANiagaraPoser : public WSDK::AActor
    {
    public:
        // Properties.
        UNiagaraPoserComponent* PoserComponent{}; // 0x248

        // Functions.
        void SetNiagaraSystem(UNiagaraSystem* NiagaraSystem, bool pAutoActivate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NiagaraPoser:SetNiagaraSystem", 9)
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraSystem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(pAutoActivate, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void Reset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NiagaraPoser:Reset", 0)
            UE_CALL_FUNCTION()
        }
        UNiagaraSystem* GetNiagaraSystem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NiagaraPoser:GetNiagaraSystem", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UNiagaraSystem*, 0x0)
        }
    };


}
