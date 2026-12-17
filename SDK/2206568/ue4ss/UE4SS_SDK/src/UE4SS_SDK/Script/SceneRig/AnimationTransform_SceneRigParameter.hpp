#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationTransformProvider.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameterBinding_AnimationTransform.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationTransform_SceneRigParameter : public WSDK::UAnimationTransformProvider
    {
    public:
        // Properties.
        FSceneRigParameterBinding_AnimationTransform BoundParameter{}; // 0x38

        // Functions.
    };


}
