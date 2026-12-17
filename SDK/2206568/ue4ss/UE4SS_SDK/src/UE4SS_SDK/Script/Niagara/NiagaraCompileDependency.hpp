#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariableBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraCompileDependency
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FNiagaraCompileDependency& operator=(const FNiagaraCompileDependency& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString LinkerErrorMessage{}; // 0x0
        FGuid NodeGuid{}; // 0x10
        FGuid PinGuid{}; // 0x20
        TArray<FGuid> StackGuids{}; // 0x30
        FNiagaraVariableBase DependentVariable{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}
