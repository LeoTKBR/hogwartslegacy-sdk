#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/TransformProvider.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_TransformReference.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransform_SceneRigStageParameter : public WSDK::UTransformProvider
    {
    public:
        // Properties.
        FSceneRigStage_TransformReference Reference{}; // 0x28

        // Functions.
    };


}
