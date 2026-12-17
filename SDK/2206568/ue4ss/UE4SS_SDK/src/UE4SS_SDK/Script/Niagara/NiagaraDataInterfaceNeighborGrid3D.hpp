#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterfaceGrid3D.hpp>

namespace WSDK
{
    // Super Size: 0x100
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceNeighborGrid3D : public WSDK::UNiagaraDataInterfaceGrid3D
    {
    public:
        // Properties.
        uint32 MaxNeighborsPerCell{}; // 0x100
        uint8 padding_1[0x4]{}; // 0x104

        // Functions.
    };


}
