#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraParameterStore.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariable.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x78
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraUserRedirectionParameterStore : public WSDK::FNiagaraParameterStore
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FNiagaraUserRedirectionParameterStore& operator=(const FNiagaraUserRedirectionParameterStore& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FNiagaraVariable, FNiagaraVariable> UserParameterRedirects{}; // 0x78

        // Functions.
    };


}
