#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapInfoOverrideMaterial.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_MaterialSwap.hpp>

namespace WSDK
{
    // Super Size: 0xD8
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_MaterialSwapOverrideMaterial : public WSDK::USceneAction_MaterialSwap
    {
    public:
        // Properties.
        FMaterialSwapInfoOverrideMaterial Swap{}; // 0xD8
        FMaterialSwapParameters InitialParameters{}; // 0x1E8

        // Functions.
    };


}
