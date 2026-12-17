#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsHandlerMinimumSpeedBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UOverlapEffectsHandlerEffect;

    // Super Size: 0x50
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlapEffectsHandlerActorClassOverlap : public WSDK::UOverlapEffectsHandlerMinimumSpeedBase
    {
    public:
        // Properties.
        TSoftClassPtr<AActor> ActorClass{}; // 0x50
        TArray<UOverlapEffectsHandlerEffect*> BeginEffects{}; // 0x78
        TArray<UOverlapEffectsHandlerEffect*> EndEffects{}; // 0x88

        // Functions.
    };


}
