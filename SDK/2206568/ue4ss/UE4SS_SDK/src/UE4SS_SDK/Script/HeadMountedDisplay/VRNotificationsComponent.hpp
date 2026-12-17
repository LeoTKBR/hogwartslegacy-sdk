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
    class RC_UE4SS_SDK_API UVRNotificationsComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate HMDTrackingInitializingAndNeedsHMDToBeTrackedDelegate{}; // 0xD0
        FMulticastScriptDelegate HMDTrackingInitializedDelegate{}; // 0xE0
        FMulticastScriptDelegate HMDRecenteredDelegate{}; // 0xF0
        FMulticastScriptDelegate HMDLostDelegate{}; // 0x100
        FMulticastScriptDelegate HMDReconnectedDelegate{}; // 0x110
        FMulticastScriptDelegate HMDConnectCanceledDelegate{}; // 0x120
        FMulticastScriptDelegate HMDPutOnHeadDelegate{}; // 0x130
        FMulticastScriptDelegate HMDRemovedFromHeadDelegate{}; // 0x140
        FMulticastScriptDelegate VRControllerRecenteredDelegate{}; // 0x150

        // Functions.
    };


}
