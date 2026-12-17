#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>

namespace WSDK
{
    class UVolumeTexture;

    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceVolumeTexture : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        UVolumeTexture* Texture{}; // 0x38
        uint8 padding_1[0x10]{}; // 0x40

        // Functions.
    };


}
