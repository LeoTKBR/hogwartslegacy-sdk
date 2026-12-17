#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/WorldSubsystem.hpp>

namespace WSDK
{
    class UMaterialParameterCollection;
    class UNiagaraParameterCollection;

    // Super Size: 0x30
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UWindMapSubsystem : public WSDK::UWorldSubsystem
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x30
        UMaterialParameterCollection* MaterialParams{}; // 0x40
        UNiagaraParameterCollection* NiagaraParams{}; // 0x48
        uint8 padding_2[0x180]{}; // 0x50

        // Functions.
    };


}
