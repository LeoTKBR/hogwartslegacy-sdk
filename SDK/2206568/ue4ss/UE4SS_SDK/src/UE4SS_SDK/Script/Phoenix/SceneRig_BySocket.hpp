#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigSocketEntry.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigProvider.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRig_BySocket : public WSDK::USceneRigProvider
    {
    public:
        // Properties.
        TArray<FSceneRigSocketEntry> SocketEntries{}; // 0x28

        // Functions.
    };


}
