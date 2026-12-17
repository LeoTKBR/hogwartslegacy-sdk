#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/FontParameterValue.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialFunctionInterface.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeVirtualTextureParameterValue.hpp>
#include <UE4SS_SDK/Script/Engine/ScalarParameterValue.hpp>
#include <UE4SS_SDK/Script/Engine/StaticComponentMaskParameter.hpp>
#include <UE4SS_SDK/Script/Engine/StaticSwitchParameter.hpp>
#include <UE4SS_SDK/Script/Engine/TextureParameterValue.hpp>
#include <UE4SS_SDK/Script/Engine/VectorParameterValue.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialFunctionInterface;

    // Super Size: 0x40
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialFunctionInstance : public WSDK::UMaterialFunctionInterface
    {
    public:
        // Properties.
        UMaterialFunctionInterface* Parent{}; // 0x40
        UMaterialFunctionInterface* Base{}; // 0x48
        TArray<FScalarParameterValue> ScalarParameterValues{}; // 0x50
        TArray<FVectorParameterValue> VectorParameterValues{}; // 0x60
        TArray<FTextureParameterValue> TextureParameterValues{}; // 0x70
        TArray<FFontParameterValue> FontParameterValues{}; // 0x80
        TArray<FStaticSwitchParameter> StaticSwitchParameterValues{}; // 0x90
        TArray<FStaticComponentMaskParameter> StaticComponentMaskParameterValues{}; // 0xA0
        TArray<FRuntimeVirtualTextureParameterValue> RuntimeVirtualTextureParameterValues{}; // 0xB0

        // Functions.
    };


}
