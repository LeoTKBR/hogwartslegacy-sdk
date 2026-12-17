#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ActorProvider.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UObject_SpawnActor : public WSDK::UActorProvider
    {
    public:
        // Properties.
        TSubclassOf<AActor> ActorClass{}; // 0x38
        FName ActorName{}; // 0x40
        FName AlignmentSocket{}; // 0x48

        // Functions.
    };


}
