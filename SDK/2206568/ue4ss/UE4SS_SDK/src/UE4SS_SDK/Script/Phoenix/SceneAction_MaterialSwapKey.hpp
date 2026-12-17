#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapKeyUI.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/Phoenix/MaterialSwapKeyBundlePreload.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_MaterialSwap.hpp>

namespace WSDK
{
    // Super Size: 0xD8
    // Size: 0x240 (unaligned: 0x240, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_MaterialSwapKey : public WSDK::USceneAction_MaterialSwap
    {
    public:
        // Properties.
        FMaterialSwapKeyUI Swap{}; // 0xD8
        FMaterialSwapKeyBundlePreload PreloadMaterials{}; // 0x1E8
        uint8 padding_1[0x5]{}; // 0x1EB
        FMaterialSwapParameters InitialParameters{}; // 0x1F0

        // Functions.
    };


}
