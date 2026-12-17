#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ActorProvider.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UObject_BoundToSequence : public WSDK::UActorProvider
    {
    public:
        // Properties.
        FName ActorName{}; // 0x38
        TWeakObjectPtr<UObject> CachedCaller{}; // 0x40
        TWeakObjectPtr<AActor> CachedActor{}; // 0x48

        // Functions.
    };


}
