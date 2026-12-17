#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>

namespace WSDK
{
    class UTexture2DArray;
    class UTextureRenderTarget2DArray;

    // Super Size: 0x38
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterface2DArrayTexture : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        UTexture2DArray* Texture{}; // 0x38
        UTextureRenderTarget2DArray* RenderTargetTexture{}; // 0x40
        uint8 padding_1[0x10]{}; // 0x48

        // Functions.
    };


}
