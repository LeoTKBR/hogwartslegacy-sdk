#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ObjectProvider.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UActorComponent;
    class UActorProvider;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UObject_ActorComponent : public WSDK::UObjectProvider
    {
    public:
        // Properties.
        UActorProvider* ActorProvider{}; // 0x28
        TSubclassOf<UActorComponent> ComponentType{}; // 0x30

        // Functions.
    };


}
