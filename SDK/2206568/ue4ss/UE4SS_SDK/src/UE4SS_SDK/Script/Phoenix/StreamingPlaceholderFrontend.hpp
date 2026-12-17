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
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API AStreamingPlaceholderFrontend : public WSDK::AStreamingPlaceholderChildActorBase
    {
    public:
        // Properties.
        FString FrontendStateKey{}; // 0x270
        FString FrontendStateValue{}; // 0x280
        TSoftClassPtr<AActor> ActorToSpawn{}; // 0x290
        bool bShowInEditor{}; // 0x2B8
        uint8 padding_1[0x7]{}; // 0x2B9
        FString OnlySpawnIfKeyNotPresent{}; // 0x2C0

        // Functions.
    };


}
