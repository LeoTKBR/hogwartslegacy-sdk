#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraScriptUsage.hpp>
#include <UE4SS_SDK/Script/NiagaraCore/NiagaraCompileHash.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraVMExecutableDataId
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FNiagaraVMExecutableDataId& operator=(const FNiagaraVMExecutableDataId& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGuid CompilerVersionID{}; // 0x0
        ENiagaraScriptUsage ScriptUsageType{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        FGuid ScriptUsageTypeID{}; // 0x14
        uint8 bUsesRapidIterationParams : 1{}; // 0x24 (0x1)
        uint8 bInterpolatedSpawn : 1{}; // 0x24 (0x2)
        uint8 bRequiresPersistentIDs : 1{}; // 0x24 (0x4)
        uint8 padding_2 : 1{}; // 0x24 (0x8)
        uint8 padding_3 : 1{}; // 0x24 (0x10)
        uint8 padding_4 : 1{}; // 0x24 (0x20)
        uint8 padding_5 : 1{}; // 0x24 (0x40)
        uint8 padding_6 : 1{}; // 0x24 (0x80)
        uint8 padding_7[0x3]{}; // 0x25
        FGuid BaseScriptID{}; // 0x28
        FNiagaraCompileHash BaseScriptCompileHash{}; // 0x38
        FGuid ScriptVersionID{}; // 0x48

        // Functions.
    };


}
