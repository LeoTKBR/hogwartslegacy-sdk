#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterfaceArray.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceArrayColor : public WSDK::UNiagaraDataInterfaceArray
    {
    public:
        // Properties.
        TArray<FLinearColor> ColorData{}; // 0x50

        // Functions.
    };


}
