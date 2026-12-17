#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x160 (unaligned: 0x160, alignment: 0x8)
    class RC_UE4SS_SDK_API UApplicationLifecycleComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate ApplicationWillDeactivateDelegate{}; // 0xD0
        FMulticastScriptDelegate ApplicationHasReactivatedDelegate{}; // 0xE0
        FMulticastScriptDelegate ApplicationWillEnterBackgroundDelegate{}; // 0xF0
        FMulticastScriptDelegate ApplicationHasEnteredForegroundDelegate{}; // 0x100
        FMulticastScriptDelegate ApplicationWillTerminateDelegate{}; // 0x110
        FMulticastScriptDelegate ApplicationShouldUnloadResourcesDelegate{}; // 0x120
        FMulticastScriptDelegate ApplicationReceivedStartupArgumentsDelegate{}; // 0x130
        FMulticastScriptDelegate OnTemperatureChangeDelegate{}; // 0x140
        FMulticastScriptDelegate OnLowPowerModeDelegate{}; // 0x150

        // Functions.
    };


}
