#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xD0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMakeReplaceableActorComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TSubclassOf<AActor> CompatibleReplacement{}; // 0xD0

        // Functions.
    };


}
