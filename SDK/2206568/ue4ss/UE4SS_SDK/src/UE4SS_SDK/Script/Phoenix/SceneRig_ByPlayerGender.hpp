#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigProvider.hpp>

namespace WSDK
{
    class USceneRigProvider;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRig_ByPlayerGender : public WSDK::USceneRigProvider
    {
    public:
        // Properties.
        USceneRigProvider* Male{}; // 0x28
        USceneRigProvider* Female{}; // 0x30

        // Functions.
    };


}
