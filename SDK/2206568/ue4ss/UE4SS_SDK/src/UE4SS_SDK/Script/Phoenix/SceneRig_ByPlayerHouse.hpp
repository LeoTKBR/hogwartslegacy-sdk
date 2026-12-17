#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigProvider.hpp>

namespace WSDK
{
    class USceneRigProvider;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRig_ByPlayerHouse : public WSDK::USceneRigProvider
    {
    public:
        // Properties.
        USceneRigProvider* Gryffindor{}; // 0x28
        USceneRigProvider* Hufflepuff{}; // 0x30
        USceneRigProvider* Ravenclaw{}; // 0x38
        USceneRigProvider* Slytherin{}; // 0x40

        // Functions.
    };


}
