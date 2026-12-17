#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraScriptCompileStatus.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraCompilerTag.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataSetID.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataSetProperties.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraScriptDataInterfaceCompileInfo.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraScriptDataUsageInfo.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraStatScope.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariable.hpp>
#include <UE4SS_SDK/Script/Niagara/VMExternalFunctionBindingInfo.hpp>
#include <UE4SS_SDK/Script/NiagaraShader/NiagaraDataInterfaceGPUParamInfo.hpp>
#include <UE4SS_SDK/Script/NiagaraShader/SimulationStageMetaData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraVMExecutableData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FNiagaraVMExecutableData& operator=(const FNiagaraVMExecutableData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<uint8> ByteCode{}; // 0x0
        TArray<uint8> OptimizedByteCode{}; // 0x10
        int32 NumTempRegisters{}; // 0x20
        int32 NumUserPtrs{}; // 0x24
        TArray<FNiagaraCompilerTag> CompileTags{}; // 0x28
        TArray<uint8> ScriptLiterals{}; // 0x38
        TArray<FNiagaraVariable> Attributes{}; // 0x48
        FNiagaraScriptDataUsageInfo DataUsage{}; // 0x58
        uint8 padding_1[0x7]{}; // 0x59
        TArray<FNiagaraScriptDataInterfaceCompileInfo> DataInterfaceInfo{}; // 0x60
        TArray<FVMExternalFunctionBindingInfo> CalledVMExternalFunctions{}; // 0x70
        uint8 padding_2[0x10]{}; // 0x80
        TArray<FNiagaraDataSetID> ReadDataSets{}; // 0x90
        TArray<FNiagaraDataSetProperties> WriteDataSets{}; // 0xA0
        TArray<FNiagaraStatScope> StatScopes{}; // 0xB0
        TArray<FNiagaraDataInterfaceGPUParamInfo> DIParamInfo{}; // 0xC0
        ENiagaraScriptCompileStatus LastCompileStatus{}; // 0xD0
        uint8 padding_3[0x7]{}; // 0xD1
        TArray<FSimulationStageMetaData> SimulationStageMetaData{}; // 0xD8
        uint8 bReadsSignificanceIndex : 1{}; // 0xE8 (0x1)
        uint8 bNeedsGPUContextInit : 1{}; // 0xE8 (0x2)
        uint8 padding_4[0x7]{}; // 0xE9

        // Functions.
    };


}
