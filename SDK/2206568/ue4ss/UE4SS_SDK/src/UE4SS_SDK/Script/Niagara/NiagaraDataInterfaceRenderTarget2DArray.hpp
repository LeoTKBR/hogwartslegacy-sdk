#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntVector.hpp>
#include <UE4SS_SDK/Script/Engine/ETextureRenderTargetFormat.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterfaceRWBase.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraUserParameterBinding.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTextureRenderTarget2DArray;

    // Super Size: 0xD8
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceRenderTarget2DArray : public WSDK::UNiagaraDataInterfaceRWBase
    {
    public:
        // Properties.
        FIntVector size{}; // 0xD8
        TEnumAsByte<ETextureRenderTargetFormat> OverrideRenderTargetFormat{}; // 0xE4
        uint8 bInheritUserParameterSettings : 1{}; // 0xE5 (0x1)
        uint8 bOverrideFormat : 1{}; // 0xE5 (0x2)
        uint8 padding_1 : 1{}; // 0xE5 (0x4)
        uint8 padding_2 : 1{}; // 0xE5 (0x8)
        uint8 padding_3 : 1{}; // 0xE5 (0x10)
        uint8 padding_4 : 1{}; // 0xE5 (0x20)
        uint8 padding_5 : 1{}; // 0xE5 (0x40)
        uint8 padding_6 : 1{}; // 0xE5 (0x80)
        uint8 padding_7[0x2]{}; // 0xE6
        FNiagaraUserParameterBinding RenderTargetUserParameter{}; // 0xE8
        TMap<uint64, UTextureRenderTarget2DArray*> ManagedRenderTargets{}; // 0x108

        // Functions.
    };


}
