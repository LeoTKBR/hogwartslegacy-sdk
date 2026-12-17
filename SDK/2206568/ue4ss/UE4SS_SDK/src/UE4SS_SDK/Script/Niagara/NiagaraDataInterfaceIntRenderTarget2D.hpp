#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterfaceRWBase.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraUserParameterBinding.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UTextureRenderTarget2D;

    // Super Size: 0xD8
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceIntRenderTarget2D : public WSDK::UNiagaraDataInterfaceRWBase
    {
    public:
        // Properties.
        FIntPoint size{}; // 0xD8
        FNiagaraUserParameterBinding RenderTargetUserParameter{}; // 0xE0
        TMap<uint64, UTextureRenderTarget2D*> ManagedRenderTargets{}; // 0x100

        // Functions.
    };


}
