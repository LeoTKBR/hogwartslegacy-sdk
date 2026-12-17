#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraUserParameterBinding.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceNonUniformSpline : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        AActor* Source{}; // 0x38
        FNiagaraUserParameterBinding SplineUserParameter{}; // 0x40

        // Functions.
    };


}
