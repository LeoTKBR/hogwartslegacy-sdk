#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ActorProvider.hpp>

namespace WSDK
{
    class USceneRigProxyActor;

    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UActor_SceneRigProxyActor : public WSDK::UActorProvider
    {
    public:
        // Properties.
        USceneRigProxyActor* ProxyActor{}; // 0x38

        // Functions.
    };


}
