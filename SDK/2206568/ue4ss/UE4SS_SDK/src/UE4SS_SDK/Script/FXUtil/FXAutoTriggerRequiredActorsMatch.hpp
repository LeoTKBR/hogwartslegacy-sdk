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
    class UFXAutoTriggerRequiredActorsMatchBase;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerRequiredActorsMatch : public WSDK::UFXAutoTriggerRequiredActorsBase
    {
    public:
        // Properties.
        TSoftClassPtr<AActor> ActorType{}; // 0x28
        UFXAutoTriggerRequiredActorsMatchBase* Condition{}; // 0x50

        // Functions.
    };


}
