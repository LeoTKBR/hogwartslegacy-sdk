#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/SkinFX/NiagaraMaterialDriverSetup.hpp>
#include <UE4SS_SDK/Script/SkinFX/NiagaraMaterialDriverState.hpp>

namespace WSDK
{
    class UNiagaraComponent;

    // Super Size: 0x28
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraMaterialDriver : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FNiagaraMaterialDriverSetup Setup{}; // 0x28
        FNiagaraMaterialDriverState State{}; // 0xA0

        // Functions.
        void OnNiagaraSystemFinished(UNiagaraComponent* PSystem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.NiagaraMaterialDriver:OnNiagaraSystemFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(PSystem, UNiagaraComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
