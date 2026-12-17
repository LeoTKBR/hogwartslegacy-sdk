#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UPlayerRenderTargetCascade;
    class UTextureRenderTarget2DArray;

    // Super Size: 0x28
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlayerRenderTarget : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<UPlayerRenderTargetCascade*> Cascades{}; // 0x28
        UTextureRenderTarget2DArray* RenderTarget{}; // 0x38
        UTextureRenderTarget2DArray* RenderTargetAux{}; // 0x40
        uint8 padding_1[0x60]{}; // 0x48

        // Functions.
    };


}
