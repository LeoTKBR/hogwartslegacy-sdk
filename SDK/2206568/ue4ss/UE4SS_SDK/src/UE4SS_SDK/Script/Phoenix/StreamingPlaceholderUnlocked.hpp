#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/StreamingPlaceholderChildActorBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/StreamingPlaceholderLockState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x270
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API AStreamingPlaceholderUnlocked : public WSDK::AStreamingPlaceholderChildActorBase
    {
    public:
        // Properties.
        TArray<FStreamingPlaceholderLockState> States{}; // 0x270
        TSoftClassPtr<AActor> DefaultActor{}; // 0x280
        bool bAutoSwapWhenLockChanges{}; // 0x2A8
        uint8 padding_1[0x57]{}; // 0x2A9

        // Functions.
    };


}
