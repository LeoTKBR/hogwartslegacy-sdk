#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterfaceRWBase.hpp>

namespace WSDK
{
    // Super Size: 0xD8
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceGrid2D : public WSDK::UNiagaraDataInterfaceRWBase
    {
    public:
        // Properties.
        int32 NumCellsX{}; // 0xD8
        int32 NumCellsY{}; // 0xDC
        int32 NumCellsMaxAxis{}; // 0xE0
        int32 NumAttributes{}; // 0xE4
        bool SetGridFromMaxAxis{}; // 0xE8
        uint8 padding_1[0x3]{}; // 0xE9
        FVector2D WorldBBoxSize{}; // 0xEC
        uint8 padding_2[0x4]{}; // 0xF4

        // Functions.
    };


}
