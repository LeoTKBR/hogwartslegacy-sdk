#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightingFogZMode.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>

namespace WSDK
{
    class UExpHeightFogTransmuter;

    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlendableGlobalLightingVolumeFogDefaultsBase : public WSDK::UDataAsset
    {
    public:
        // Properties.
        EGlobalLightingFogZMode FogZMode{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31
        UExpHeightFogTransmuter* Transmuter{}; // 0x38
        FBlendDomain BlendDomain{}; // 0x40
        float Priority{}; // 0x78
        float BlendRadius{}; // 0x7C

        // Functions.
    };


}
