#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/StreamingPlaceholderChildActorBase.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x270
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    class RC_UE4SS_SDK_API ATransfigurationPlaceholderFrontend : public WSDK::AStreamingPlaceholderChildActorBase
    {
    public:
        // Properties.
        FString IdentifyingName{}; // 0x270
        TSoftClassPtr<AActor> DefaultActorToSpawn{}; // 0x280
        FString OnlySpawnIfKeyPresent{}; // 0x2A8
        FString OnlySpawnIfKeyNotPresent{}; // 0x2B8

        // Functions.
    };


}
