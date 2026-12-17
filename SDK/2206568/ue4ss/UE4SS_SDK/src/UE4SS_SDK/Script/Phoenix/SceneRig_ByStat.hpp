#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigProvider.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USceneRigProvider;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRig_ByStat : public WSDK::USceneRigProvider
    {
    public:
        // Properties.
        FName StatName{}; // 0x28
        TMap<int32, USceneRigProvider*> SceneRigs{}; // 0x30

        // Functions.
    };


}
