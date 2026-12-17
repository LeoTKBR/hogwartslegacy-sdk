#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraScriptUsage.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraBoundParameter.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraParameterStore.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraScriptDataInterfaceInfo.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraScriptExecutionParameterStore.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVMExecutableData.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVMExecutableDataId.hpp>
#include <UE4SS_SDK/Script/NiagaraShader/NiagaraScriptBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UNiagaraParameterCollection;

    // Super Size: 0x28
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraScript : public WSDK::UNiagaraScriptBase
    {
    public:
        // Properties.
        ENiagaraScriptUsage Usage{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        FGuid UsageId{}; // 0x2C
        uint8 padding_2[0x4]{}; // 0x3C
        FNiagaraParameterStore RapidIterationParameters{}; // 0x40
        FNiagaraScriptExecutionParameterStore ScriptExecutionParamStore{}; // 0xB8
        TArray<FNiagaraBoundParameter> ScriptExecutionBoundParameters{}; // 0x150
        FNiagaraVMExecutableDataId CachedScriptVMId{}; // 0x160
        uint8 padding_3[0x10]{}; // 0x1B8
        FNiagaraVMExecutableData CachedScriptVM{}; // 0x1C8
        TArray<UNiagaraParameterCollection*> CachedParameterCollectionReferences{}; // 0x2B8
        TArray<FNiagaraScriptDataInterfaceInfo> CachedDefaultDataInterfaces{}; // 0x2C8
        uint8 padding_4[0x8]{}; // 0x2D8

        // Functions.
        void RaiseOnGPUCompilationComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraScript:RaiseOnGPUCompilationComplete", 0)
            UE_CALL_FUNCTION()
        }
    };


}
