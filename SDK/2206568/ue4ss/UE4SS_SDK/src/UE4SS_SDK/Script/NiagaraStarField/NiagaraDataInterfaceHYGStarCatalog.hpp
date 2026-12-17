#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>
#include <UE4SS_SDK/Script/NiagaraStarField/PixelStarRenderingParameters.hpp>
#include <UE4SS_SDK/Script/NiagaraStarField/StarRenderingParameters.hpp>
#include <UE4SS_SDK/Script/NiagaraStarField/StarScalabilityParameters.hpp>

namespace WSDK
{
    class UStarCatalog;

    // Super Size: 0x38
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceHYGStarCatalog : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        UStarCatalog* StarCatalogAsset{}; // 0x38
        FStarRenderingParameters RenderingParams{}; // 0x40
        FPixelStarRenderingParameters PixelRenderingParams{}; // 0x54
        FStarScalabilityParameters ScalabilityParams{}; // 0x6C
        bool bStarSpawnValuesGPUBufferDirty{}; // 0x84
        uint8 padding_1[0x3]{}; // 0x85

        // Functions.
    };


}
