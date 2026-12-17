#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ActorSpawner.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpawnCameraActorType.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x48
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API USpawn_CameraActor : public WSDK::UActorSpawner
    {
    public:
        // Properties.
        ESpawnCameraActorType CameraType{}; // 0x48
        bool bFixedAspectRatio{}; // 0x49
        uint8 padding_1[0x6]{}; // 0x4A
        TSubclassOf<AActor> StackCameraClass{}; // 0x50
        TSubclassOf<AActor> DefaultCameraClass{}; // 0x58

        // Functions.
    };


}
