#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneAction_AnimateProperty.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0xC0
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_AnimateFloatProperty : public WSDK::USceneAction_AnimateProperty
    {
    public:
        // Properties.
        FRuntimeFloatCurve Curve{}; // 0xC0
        float DefaultValue{}; // 0x148
        uint8 padding_1[0x4]{}; // 0x14C
        UTransformProvider* CartLocation{}; // 0x150

        // Functions.
    };


}
