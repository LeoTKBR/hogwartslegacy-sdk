#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/BentDirectionalLightParams.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>

namespace WSDK
{
    class UBoxComponent;
    class UGlobalLightingBlendableBentDirectionalLight;

    // Super Size: 0x248
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABentDirectionalLightVolume : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        FBentDirectionalLightParams Params{}; // 0x250
        uint8 padding_2[0x4]{}; // 0x264
        UGlobalLightingBlendableBentDirectionalLight* GlobalLightingBlendable{}; // 0x268
        UBoxComponent* BoundingBox{}; // 0x270
        FBlendDomain BlendDomain{}; // 0x278
        float Priority{}; // 0x2B0
        float BlendRadius{}; // 0x2B4
        float BlendWeight{}; // 0x2B8
        bool bEnabled{}; // 0x2BC
        uint8 padding_3[0x3]{}; // 0x2BD
        float PositionalBlendWeight{}; // 0x2C0
        uint8 padding_4[0x4]{}; // 0x2C4

        // Functions.
    };


}
