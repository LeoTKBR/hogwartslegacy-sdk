#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ObjectProvider.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameterBinding_Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UObject_SceneRigParameter : public WSDK::UObjectProvider
    {
    public:
        // Properties.
        FSceneRigParameterBinding_Object BoundParameter{}; // 0x28

        // Functions.
    };


}
