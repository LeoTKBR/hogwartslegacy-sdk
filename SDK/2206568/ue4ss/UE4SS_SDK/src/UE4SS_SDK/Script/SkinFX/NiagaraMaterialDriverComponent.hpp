#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/SkinFX/NiagaraMaterialDriverSetup.hpp>
#include <UE4SS_SDK/Script/SkinFX/NiagaraMaterialDriverState.hpp>

namespace WSDK
{
    class UNiagaraComponent;

    // Super Size: 0x220
    // Size: 0x2B0 (unaligned: 0x2A8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UNiagaraMaterialDriverComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FNiagaraMaterialDriverSetup Setup{}; // 0x218
        FNiagaraMaterialDriverState State{}; // 0x290

        // Functions.
        void Reset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.NiagaraMaterialDriverComponent:Reset", 0)
            UE_CALL_FUNCTION()
        }
        void OnNiagaraSystemFinished(UNiagaraComponent* PSystem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.NiagaraMaterialDriverComponent:OnNiagaraSystemFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(PSystem, UNiagaraComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
