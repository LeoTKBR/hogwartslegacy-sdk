#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterfaceGrid2D.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0xF8
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceGrid2DCollectionReader : public WSDK::UNiagaraDataInterfaceGrid2D
    {
    public:
        // Properties.
        FString EmitterName{}; // 0xF8
        FString DIName{}; // 0x108
        uint8 padding_1[0x50]{}; // 0x118

        // Functions.
    };


}
