#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    class UActorProvider;

    // Super Size: 0x88
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigObjectActionBase : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x88
        bool bHasProxyParent{}; // 0x90
        uint8 padding_2[0x7]{}; // 0x91
        UActorProvider* ActorProvider{}; // 0x98

        // Functions.
    };


}
