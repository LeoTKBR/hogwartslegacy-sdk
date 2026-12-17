#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/Phoenix/MaterialSwapKeyBundlePreload.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_MaterialSwap.hpp>

namespace WSDK
{
    class UMaterialSwapInfoObject;

    // Super Size: 0xD8
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_MaterialSwapFlex : public WSDK::USceneAction_MaterialSwap
    {
    public:
        // Properties.
        UMaterialSwapInfoObject* Swap{}; // 0xD8
        FMaterialSwapKeyBundlePreload PreloadMaterials{}; // 0xE0
        uint8 padding_1[0x5]{}; // 0xE3
        FMaterialSwapParameters InitialParameters{}; // 0xE8

        // Functions.
    };


}
