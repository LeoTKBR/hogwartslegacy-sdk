#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXAutoTriggerInteractibleItemsFilter.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerInteractibleItemsFilterNotActorClass : public WSDK::UFXAutoTriggerInteractibleItemsFilter
    {
    public:
        // Properties.
        TArray<TSoftClassPtr<AActor>> NotOfActorTypes{}; // 0x28
        bool bIncludeSubclasses{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
