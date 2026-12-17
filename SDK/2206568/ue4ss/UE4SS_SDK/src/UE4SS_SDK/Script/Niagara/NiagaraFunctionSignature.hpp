#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariable.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraFunctionSignature
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FNiagaraFunctionSignature& operator=(const FNiagaraFunctionSignature& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        TArray<FNiagaraVariable> Inputs{}; // 0x8
        TArray<FNiagaraVariable> Outputs{}; // 0x18
        FName OwnerName{}; // 0x28
        uint8 bRequiresContext : 1{}; // 0x30 (0x1)
        uint8 bRequiresExecPin : 1{}; // 0x30 (0x2)
        uint8 bMemberFunction : 1{}; // 0x30 (0x4)
        uint8 bExperimental : 1{}; // 0x30 (0x8)
        uint8 bSupportsCPU : 1{}; // 0x30 (0x10)
        uint8 bSupportsGPU : 1{}; // 0x30 (0x20)
        uint8 bWriteFunction : 1{}; // 0x30 (0x40)
        uint8 bSoftDeprecatedFunction : 1{}; // 0x30 (0x80)
        uint8 bIsCompileTagGenerator : 1{}; // 0x31 (0x1)
        uint8 bHidden : 1{}; // 0x31 (0x2)
        uint8 padding_1 : 1{}; // 0x31 (0x4)
        uint8 padding_2 : 1{}; // 0x31 (0x8)
        uint8 padding_3 : 1{}; // 0x31 (0x10)
        uint8 padding_4 : 1{}; // 0x31 (0x20)
        uint8 padding_5 : 1{}; // 0x31 (0x40)
        uint8 padding_6 : 1{}; // 0x31 (0x80)
        uint8 padding_7[0x2]{}; // 0x32
        int32 ModuleUsageBitmask{}; // 0x34
        int32 ContextStageMinIndex{}; // 0x38
        int32 ContextStageMaxIndex{}; // 0x3C
        TMap<FName, FName> FunctionSpecifiers{}; // 0x40

        // Functions.
    };


}
