#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraBaselineController.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UNiagaraComponent;

    // Super Size: 0x68
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraBaselineController_Basic : public WSDK::UNiagaraBaselineController
    {
    public:
        // Properties.
        int32 NumInstances{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x6C
        TArray<UNiagaraComponent*> SpawnedComponents{}; // 0x70

        // Functions.
    };


}
