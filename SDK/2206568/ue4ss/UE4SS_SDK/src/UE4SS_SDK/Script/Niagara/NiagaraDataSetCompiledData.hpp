#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraSimTarget.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataSetID.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariable.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariableLayoutInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraDataSetCompiledData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FNiagaraDataSetCompiledData& operator=(const FNiagaraDataSetCompiledData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FNiagaraVariable> Variables{}; // 0x0
        TArray<FNiagaraVariableLayoutInfo> VariableLayouts{}; // 0x10
        FNiagaraDataSetID ID{}; // 0x20
        uint32 TotalFloatComponents{}; // 0x2C
        uint32 TotalInt32Components{}; // 0x30
        uint32 TotalHalfComponents{}; // 0x34
        uint8 bRequiresPersistentIDs : 1{}; // 0x38 (0x1)
        uint8 padding_1 : 1{}; // 0x38 (0x2)
        uint8 padding_2 : 1{}; // 0x38 (0x4)
        uint8 padding_3 : 1{}; // 0x38 (0x8)
        uint8 padding_4 : 1{}; // 0x38 (0x10)
        uint8 padding_5 : 1{}; // 0x38 (0x20)
        uint8 padding_6 : 1{}; // 0x38 (0x40)
        uint8 padding_7 : 1{}; // 0x38 (0x80)
        uint8 padding_8[0x3]{}; // 0x39
        ENiagaraSimTarget SimTarget{}; // 0x3C
        uint8 padding_9[0x3]{}; // 0x3D

        // Functions.
    };


}
