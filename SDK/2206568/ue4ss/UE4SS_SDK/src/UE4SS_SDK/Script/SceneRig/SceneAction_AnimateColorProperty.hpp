#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveLinearColor.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneAction_AnimateProperty.hpp>

namespace WSDK
{
    // Super Size: 0xC0
    // Size: 0x2D8 (unaligned: 0x2D8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_AnimateColorProperty : public WSDK::USceneAction_AnimateProperty
    {
    public:
        // Properties.
        FRuntimeCurveLinearColor Curve{}; // 0xC0
        FLinearColor DefaultValue{}; // 0x2C8

        // Functions.
    };


}
