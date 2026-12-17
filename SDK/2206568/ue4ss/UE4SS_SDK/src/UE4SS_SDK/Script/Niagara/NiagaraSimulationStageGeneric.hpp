#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraIterationSource.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSimulationStageBase.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariableDataInterfaceBinding.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraSimulationStageGeneric : public WSDK::UNiagaraSimulationStageBase
    {
    public:
        // Properties.
        ENiagaraIterationSource IterationSource{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41
        int32 iterations{}; // 0x44
        uint8 bSpawnOnly : 1{}; // 0x48 (0x1)
        uint8 bDisablePartialParticleUpdate : 1{}; // 0x48 (0x2)
        uint8 padding_2 : 1{}; // 0x48 (0x4)
        uint8 padding_3 : 1{}; // 0x48 (0x8)
        uint8 padding_4 : 1{}; // 0x48 (0x10)
        uint8 padding_5 : 1{}; // 0x48 (0x20)
        uint8 padding_6 : 1{}; // 0x48 (0x40)
        uint8 padding_7 : 1{}; // 0x48 (0x80)
        uint8 padding_8[0x7]{}; // 0x49
        FNiagaraVariableDataInterfaceBinding DataInterface{}; // 0x50

        // Functions.
    };


}
