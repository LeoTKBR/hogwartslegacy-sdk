#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerRequiredActorsMatchBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerRequiredActorsMatchNotOfTypes : public WSDK::UFXAutoTriggerRequiredActorsMatchBase
    {
    public:
        // Properties.
        TArray<TSoftClassPtr<AActor>> NotOfActorTypes{}; // 0x28

        // Functions.
    };


}
