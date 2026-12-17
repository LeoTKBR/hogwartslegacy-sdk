#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/WorldSubsystem.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialParameterCollection;
    class UNiagaraParameterCollection;
    class UPlayerRenderTarget;

    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlayerRenderTargetSubsystem : public WSDK::UWorldSubsystem
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x30
        TArray<UPlayerRenderTarget*> RenderTargets{}; // 0x38
        UMaterialParameterCollection* RenderTargetMaterialParams{}; // 0x48
        UNiagaraParameterCollection* NiagaraParameterCollection{}; // 0x50

        // Functions.
    };


}
