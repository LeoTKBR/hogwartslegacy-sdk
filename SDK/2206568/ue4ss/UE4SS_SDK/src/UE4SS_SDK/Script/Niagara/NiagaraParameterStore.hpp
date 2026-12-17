#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariableWithOffset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UNiagaraDataInterface;
    class UObject;

    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraParameterStore
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FNiagaraParameterStore& operator=(const FNiagaraParameterStore& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        UObject* Owner{}; // 0x8
        TArray<FNiagaraVariableWithOffset> SortedParameterOffsets{}; // 0x10
        TArray<uint8> ParameterData{}; // 0x20
        TArray<UNiagaraDataInterface*> DataInterfaces{}; // 0x30
        TArray<UObject*> UObjects{}; // 0x40
        uint8 padding_2[0x28]{}; // 0x50

        // Functions.
    };


}
