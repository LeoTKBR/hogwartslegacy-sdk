#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ActorProvider.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameterBinding_Object.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UActor_SceneRigParameter : public WSDK::UActorProvider
    {
    public:
        // Properties.
        FSceneRigParameterBinding_Object BoundParameter{}; // 0x38

        // Functions.
    };


}
