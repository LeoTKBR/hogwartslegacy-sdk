#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ABroomItemTool;
    class UFlyingBroomPhysics;

    // Super Size: 0xD0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UFlightAutomationData : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UFlyingBroomPhysics* BroomPhysics{}; // 0xD0
        TSubclassOf<ABroomItemTool> BroomItem{}; // 0xD8

        // Functions.
    };


}
