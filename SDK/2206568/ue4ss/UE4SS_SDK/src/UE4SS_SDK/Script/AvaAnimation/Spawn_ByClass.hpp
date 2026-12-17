#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ActorSpawner.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x48
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USpawn_ByClass : public WSDK::UActorSpawner
    {
    public:
        // Properties.
        TSubclassOf<AActor> ActorClass{}; // 0x48
        AActor* ActorTemplate{}; // 0x50

        // Functions.
    };


}
