#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UNavigationInvokerComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        float TileGenerationRadius{}; // 0xD0
        float TileRemovalRadius{}; // 0xD4

        // Functions.
    };


}
