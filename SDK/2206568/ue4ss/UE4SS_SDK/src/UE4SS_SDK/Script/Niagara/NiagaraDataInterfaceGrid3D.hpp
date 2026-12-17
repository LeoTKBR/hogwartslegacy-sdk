#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntVector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Niagara/ESetResolutionMethod.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterfaceRWBase.hpp>

namespace WSDK
{
    // Super Size: 0xD8
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceGrid3D : public WSDK::UNiagaraDataInterfaceRWBase
    {
    public:
        // Properties.
        FIntVector NumCells{}; // 0xD8
        float CellSize{}; // 0xE4
        int32 NumCellsMaxAxis{}; // 0xE8
        ESetResolutionMethod SetResolutionMethod{}; // 0xEC
        FVector WorldBBoxSize{}; // 0xF0
        uint8 padding_1[0x4]{}; // 0xFC

        // Functions.
    };


}
