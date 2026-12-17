#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerRequiredActorsBase.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerRequiredActorsSimple : public WSDK::UFXAutoTriggerRequiredActorsBase
    {
    public:
        // Properties.
        TSoftClassPtr<AActor> ActorType{}; // 0x28

        // Functions.
    };


}
