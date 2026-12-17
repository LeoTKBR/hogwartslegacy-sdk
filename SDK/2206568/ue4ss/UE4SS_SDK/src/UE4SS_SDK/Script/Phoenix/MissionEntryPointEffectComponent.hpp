#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>

namespace WSDK
{
    class UNiagaraComponent;
    class UNiagaraSystem;

    // Super Size: 0x480
    // Size: 0x490 (unaligned: 0x490, alignment: 0x10)
    class RC_UE4SS_SDK_API UMissionEntryPointEffectComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        UNiagaraSystem* NiagaraSystem{}; // 0x480
        UNiagaraComponent* NiagaraComponent{}; // 0x488

        // Functions.
        void Enable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionEntryPointEffectComponent:Enable", 0)
            UE_CALL_FUNCTION()
        }
        void Disable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionEntryPointEffectComponent:Disable", 0)
            UE_CALL_FUNCTION()
        }
    };


}
