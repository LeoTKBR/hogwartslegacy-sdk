#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>

namespace WSDK
{
    class UTextureCube;

    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceCubeTexture : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        UTextureCube* Texture{}; // 0x38
        uint8 padding_1[0x8]{}; // 0x40

        // Functions.
    };


}
