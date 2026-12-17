#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/FloatProvider.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameterBinding_Float.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UFloat_SceneRigParameter : public WSDK::UFloatProvider
    {
    public:
        // Properties.
        FSceneRigParameterBinding_Float BoundParameter{}; // 0x28

        // Functions.
    };


}
