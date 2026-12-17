#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/StreamingPlaceholderChildActorBase.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x270
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API AStreamingPlaceholderActor : public WSDK::AStreamingPlaceholderChildActorBase
    {
    public:
        // Properties.
        TSoftClassPtr<AActor> ActorToSpawn{}; // 0x270

        // Functions.
    };


}
