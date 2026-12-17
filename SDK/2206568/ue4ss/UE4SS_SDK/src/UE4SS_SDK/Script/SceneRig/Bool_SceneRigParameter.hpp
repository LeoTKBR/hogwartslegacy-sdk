#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoolProvider.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameterBinding_Bool.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UBool_SceneRigParameter : public WSDK::UBoolProvider
    {
    public:
        // Properties.
        FSceneRigParameterBinding_Bool BoundParameter{}; // 0x28

        // Functions.
    };


}
