#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigProvider.hpp>

namespace WSDK
{
    class USceneRig;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRig_Direct : public WSDK::USceneRigProvider
    {
    public:
        // Properties.
        USceneRig* SceneRig{}; // 0x28

        // Functions.
    };


}
