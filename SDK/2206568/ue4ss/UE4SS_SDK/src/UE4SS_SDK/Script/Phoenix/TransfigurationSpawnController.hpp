#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TickableWorldSubsystem.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ATransfigurationPreviewActor;

    // Super Size: 0x40
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransfigurationSpawnController : public WSDK::UTickableWorldSubsystem
    {
    public:
        // Properties.
        uint8 padding_1[0x258]{}; // 0x40
        TSubclassOf<ATransfigurationPreviewActor> PreviewActorClass{}; // 0x298
        uint8 padding_2[0x8]{}; // 0x2A0

        // Functions.
    };


}
