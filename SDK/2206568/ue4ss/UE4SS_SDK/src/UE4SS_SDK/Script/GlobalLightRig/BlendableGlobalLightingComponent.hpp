#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightingFogZMode.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>

namespace WSDK
{
    class UGlobalLightingBlendable;

    // Super Size: 0x220
    // Size: 0x280 (unaligned: 0x280, alignment: 0x10)
    class RC_UE4SS_SDK_API UBlendableGlobalLightingComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x218
        UGlobalLightingBlendable* GlobalLightingBlendable{}; // 0x220
        FBlendDomain BlendDomain{}; // 0x228
        float Priority{}; // 0x260
        float BlendRadius{}; // 0x264
        float BlendWeight{}; // 0x268
        uint8 bEnabled : 1{}; // 0x26C (0x1)
        uint8 bUnbounded : 1{}; // 0x26C (0x2)
        uint8 bCameraExpHeightFogHeight_DEPRICATED : 1{}; // 0x26C (0x4)
        uint8 padding_2 : 1{}; // 0x26C (0x8)
        uint8 padding_3 : 1{}; // 0x26C (0x10)
        uint8 padding_4 : 1{}; // 0x26C (0x20)
        uint8 padding_5 : 1{}; // 0x26C (0x40)
        uint8 padding_6 : 1{}; // 0x26C (0x80)
        uint8 padding_7[0x3]{}; // 0x26D
        EGlobalLightingFogZMode FogZMode{}; // 0x270
        uint8 padding_8[0xF]{}; // 0x271

        // Functions.
    };


}
