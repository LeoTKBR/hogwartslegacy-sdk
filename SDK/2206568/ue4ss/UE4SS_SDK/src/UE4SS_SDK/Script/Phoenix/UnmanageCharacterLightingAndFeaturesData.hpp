#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapMeshStateData.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UUnmanageCharacterLightingAndFeaturesData : public WSDK::UMaterialSwapMeshStateData
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0x28

        // Functions.
    };


}
