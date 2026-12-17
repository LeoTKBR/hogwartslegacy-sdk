#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapMeshStateIntMap.hpp>
#include <UE4SS_SDK/Script/Phoenix/MeshStateLightingFeatures.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialSwapMeshStateLightingFeatures : public WSDK::UMaterialSwapMeshStateIntMap
    {
    public:
        // Properties.
        FMeshStateLightingFeatures LightingFeatures{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29

        // Functions.
    };


}
