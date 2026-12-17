#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightingFogZMode.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>

namespace WSDK
{
    class UExpHeightFogTransmuter;
    class UGlobalLightingBlendableExpHeightFogVolume;

    // Super Size: 0x280
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABlendableGlobalLightingVolumeFogBase : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x280
        EGlobalLightingFogZMode FogZMode{}; // 0x288
        uint8 padding_2[0x7]{}; // 0x289
        UExpHeightFogTransmuter* Transmuter{}; // 0x290
        FBlendDomain BlendDomain{}; // 0x298
        float Priority{}; // 0x2D0
        float BlendRadius{}; // 0x2D4
        float BlendWeight{}; // 0x2D8
        bool bUnbounded{}; // 0x2DC
        bool bEnabled{}; // 0x2DD
        uint8 padding_3[0x2]{}; // 0x2DE
        UGlobalLightingBlendableExpHeightFogVolume* GlobalLightingBlendable{}; // 0x2E0

        // Functions.
    };


}
