#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraShader/NiagaraDataInterfaceGeneratedFunction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraDataInterfaceGPUParamInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FNiagaraDataInterfaceGPUParamInfo& operator=(const FNiagaraDataInterfaceGPUParamInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString DataInterfaceHLSLSymbol{}; // 0x0
        FString DIClassName{}; // 0x10
        TArray<FNiagaraDataInterfaceGeneratedFunction> GeneratedFunctions{}; // 0x20

        // Functions.
    };


}
