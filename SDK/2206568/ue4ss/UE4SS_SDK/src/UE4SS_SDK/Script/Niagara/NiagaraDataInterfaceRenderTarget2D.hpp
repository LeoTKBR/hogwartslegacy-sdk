#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/Engine/ETextureRenderTargetFormat.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraMipMapGeneration.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterfaceRWBase.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraUserParameterBinding.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTextureRenderTarget2D;

    // Super Size: 0xD8
    // Size: 0x1A8 (unaligned: 0x1A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceRenderTarget2D : public WSDK::UNiagaraDataInterfaceRWBase
    {
    public:
        // Properties.
        FIntPoint size{}; // 0xD8
        ENiagaraMipMapGeneration MipMapGeneration{}; // 0xE0
        TEnumAsByte<ETextureRenderTargetFormat> OverrideRenderTargetFormat{}; // 0xE1
        uint8 bInheritUserParameterSettings : 1{}; // 0xE2 (0x1)
        uint8 bOverrideFormat : 1{}; // 0xE2 (0x2)
        uint8 padding_1 : 1{}; // 0xE2 (0x4)
        uint8 padding_2 : 1{}; // 0xE2 (0x8)
        uint8 padding_3 : 1{}; // 0xE2 (0x10)
        uint8 padding_4 : 1{}; // 0xE2 (0x20)
        uint8 padding_5 : 1{}; // 0xE2 (0x40)
        uint8 padding_6 : 1{}; // 0xE2 (0x80)
        uint8 padding_7[0x5]{}; // 0xE3
        FNiagaraUserParameterBinding RenderTargetUserParameter{}; // 0xE8
        uint8 padding_8[0x50]{}; // 0x108
        TMap<uint64, UTextureRenderTarget2D*> ManagedRenderTargets{}; // 0x158

        // Functions.
    };


}
