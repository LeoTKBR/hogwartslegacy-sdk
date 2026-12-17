#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGlobalLightingSimpleFogZMode.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    class UGlobalLightingBlendable;
    class UTransformProvider;

    // Super Size: 0x88
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_GlobalLightRigBlendable : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        UGlobalLightingBlendable* GlobalLightingBlendable{}; // 0x88
        EGlobalLightingSimpleFogZMode FogZMode{}; // 0x90
        uint8 padding_1[0x7]{}; // 0x91
        UTransformProvider* FogZBase{}; // 0x98
        float Priority{}; // 0xA0
        uint8 padding_2[0x4]{}; // 0xA4
        FBlendDomain BlendDomain{}; // 0xA8
        float FeatherInTime{}; // 0xE0
        float FeatherOutTime{}; // 0xE4
        bool bPreviewOnly{}; // 0xE8
        uint8 padding_3[0x7]{}; // 0xE9

        // Functions.
    };


}
