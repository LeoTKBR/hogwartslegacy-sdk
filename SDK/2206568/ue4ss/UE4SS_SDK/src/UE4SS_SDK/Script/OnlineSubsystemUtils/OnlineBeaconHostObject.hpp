#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AOnlineBeaconClient;

    // Super Size: 0x248
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API AOnlineBeaconHostObject : public WSDK::AActor
    {
    public:
        // Properties.
        FString BeaconTypeName{}; // 0x248
        TSubclassOf<AOnlineBeaconClient> ClientBeaconActorClass{}; // 0x258
        TArray<AOnlineBeaconClient*> ClientActors{}; // 0x260

        // Functions.
    };


}
