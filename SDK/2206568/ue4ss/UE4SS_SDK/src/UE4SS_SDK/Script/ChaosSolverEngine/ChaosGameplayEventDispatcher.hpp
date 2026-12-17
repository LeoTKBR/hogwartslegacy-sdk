#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/BreakEventCallbackWrapper.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/ChaosEventListenerComponent.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/ChaosHandlerSet.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/RemovalEventCallbackWrapper.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0xD8
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UChaosGameplayEventDispatcher : public WSDK::UChaosEventListenerComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x110]{}; // 0xD8
        TMap<UPrimitiveComponent*, FChaosHandlerSet> CollisionEventRegistrations{}; // 0x1E8
        TMap<UPrimitiveComponent*, FBreakEventCallbackWrapper> BreakEventRegistrations{}; // 0x238
        TMap<UPrimitiveComponent*, FRemovalEventCallbackWrapper> RemovalEventRegistrations{}; // 0x288
        uint8 padding_2[0x10]{}; // 0x2D8

        // Functions.
    };


}
