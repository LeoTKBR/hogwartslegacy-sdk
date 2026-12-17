#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightingFogZMode.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>

namespace WSDK
{
    class UGlobalLightingBlendable;

    // Super Size: 0x280
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API ABlendableGlobalLightingVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x280
        UGlobalLightingBlendable* GlobalLightingBlendable{}; // 0x288
        FBlendDomain BlendDomain{}; // 0x290
        float Priority{}; // 0x2C8
        float BlendRadius{}; // 0x2CC
        float BlendWeight{}; // 0x2D0
        uint8 bUnbounded : 1{}; // 0x2D4 (0x1)
        uint8 bEnabled : 1{}; // 0x2D4 (0x2)
        uint8 bCameraExpHeightFogHeight_DEPRICATED : 1{}; // 0x2D4 (0x4)
        uint8 padding_2 : 1{}; // 0x2D4 (0x8)
        uint8 padding_3 : 1{}; // 0x2D4 (0x10)
        uint8 padding_4 : 1{}; // 0x2D4 (0x20)
        uint8 padding_5 : 1{}; // 0x2D4 (0x40)
        uint8 padding_6 : 1{}; // 0x2D4 (0x80)
        uint8 padding_7[0x3]{}; // 0x2D5
        EGlobalLightingFogZMode FogZMode{}; // 0x2D8
        uint8 padding_8[0x7]{}; // 0x2D9

        // Functions.
    };


}
