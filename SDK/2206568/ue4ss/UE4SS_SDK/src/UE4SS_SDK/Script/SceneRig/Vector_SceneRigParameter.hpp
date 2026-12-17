#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/VectorProvider.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameterBinding_Vector.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UVector_SceneRigParameter : public WSDK::UVectorProvider
    {
    public:
        // Properties.
        FSceneRigParameterBinding_Vector BoundParameter{}; // 0x28

        // Functions.
    };


}
