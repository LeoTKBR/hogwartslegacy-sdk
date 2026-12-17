#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationRequestLayerReference.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneActionAnimCurve.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_AnimCurves : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        FAnimationRequestLayerReference Layer{}; // 0xA0
        TArray<FSceneActionAnimCurve> Curves{}; // 0xA8

        // Functions.
    };


}
