#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>

namespace WSDK
{
    class UVectorField;

    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceVectorField : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        UVectorField* Field{}; // 0x38
        bool bTileX{}; // 0x40
        bool bTileY{}; // 0x41
        bool bTileZ{}; // 0x42
        uint8 padding_1[0x5]{}; // 0x43

        // Functions.
    };


}
