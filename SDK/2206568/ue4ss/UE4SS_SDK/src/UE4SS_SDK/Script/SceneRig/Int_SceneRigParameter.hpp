#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IntProvider.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameterBinding_Int.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UInt_SceneRigParameter : public WSDK::UIntProvider
    {
    public:
        // Properties.
        FSceneRigParameterBinding_Int BoundParameter{}; // 0x28

        // Functions.
    };


}
