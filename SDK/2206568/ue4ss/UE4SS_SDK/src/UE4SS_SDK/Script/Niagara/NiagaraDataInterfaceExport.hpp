#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/ENDIExport_GPUAllocationMode.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraUserParameterBinding.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceExport : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        FNiagaraUserParameterBinding CallbackHandlerParameter{}; // 0x38
        ENDIExport_GPUAllocationMode GPUAllocationMode{}; // 0x58
        uint8 padding_1[0x3]{}; // 0x59
        int32 GPUAllocationFixedSize{}; // 0x5C
        float GPUAllocationPerParticleSize{}; // 0x60
        uint8 padding_2[0x4]{}; // 0x64

        // Functions.
    };


}
