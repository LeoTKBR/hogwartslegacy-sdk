#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceRWBase : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        TSet<int32> OutputShaderStages{}; // 0x38
        TSet<int32> IterationShaderStages{}; // 0x88

        // Functions.
    };


}
