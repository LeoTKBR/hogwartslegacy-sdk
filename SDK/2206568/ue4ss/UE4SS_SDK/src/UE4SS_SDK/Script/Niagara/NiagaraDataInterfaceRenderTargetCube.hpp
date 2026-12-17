#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ETextureRenderTargetFormat.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterfaceRWBase.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraUserParameterBinding.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTextureRenderTargetCube;

    // Super Size: 0xD8
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceRenderTargetCube : public WSDK::UNiagaraDataInterfaceRWBase
    {
    public:
        // Properties.
        int32 size{}; // 0xD8
        TEnumAsByte<ETextureRenderTargetFormat> OverrideRenderTargetFormat{}; // 0xDC
        uint8 bInheritUserParameterSettings : 1{}; // 0xDD (0x1)
        uint8 bOverrideFormat : 1{}; // 0xDD (0x2)
        uint8 padding_1 : 1{}; // 0xDD (0x4)
        uint8 padding_2 : 1{}; // 0xDD (0x8)
        uint8 padding_3 : 1{}; // 0xDD (0x10)
        uint8 padding_4 : 1{}; // 0xDD (0x20)
        uint8 padding_5 : 1{}; // 0xDD (0x40)
        uint8 padding_6 : 1{}; // 0xDD (0x80)
        uint8 padding_7[0x2]{}; // 0xDE
        FNiagaraUserParameterBinding RenderTargetUserParameter{}; // 0xE0
        TMap<uint64, UTextureRenderTargetCube*> ManagedRenderTargets{}; // 0x100

        // Functions.
    };


}
