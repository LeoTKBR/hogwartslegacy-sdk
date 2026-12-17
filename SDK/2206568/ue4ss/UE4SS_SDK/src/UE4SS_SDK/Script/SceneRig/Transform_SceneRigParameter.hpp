#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/TransformProvider.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameterBinding_Transform.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransform_SceneRigParameter : public WSDK::UTransformProvider
    {
    public:
        // Properties.
        FSceneRigParameterBinding_Transform BoundParameter{}; // 0x28

        // Functions.
    };


}
