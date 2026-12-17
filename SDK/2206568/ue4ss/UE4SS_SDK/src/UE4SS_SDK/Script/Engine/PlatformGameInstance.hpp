#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameInstance.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x1A8
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlatformGameInstance : public WSDK::UGameInstance
    {
    public:
        // Properties.
        FMulticastScriptDelegate ApplicationWillDeactivateDelegate{}; // 0x1A8
        FMulticastScriptDelegate ApplicationHasReactivatedDelegate{}; // 0x1B8
        FMulticastScriptDelegate ApplicationWillEnterBackgroundDelegate{}; // 0x1C8
        FMulticastScriptDelegate ApplicationHasEnteredForegroundDelegate{}; // 0x1D8
        FMulticastScriptDelegate ApplicationWillTerminateDelegate{}; // 0x1E8
        FMulticastScriptDelegate ApplicationShouldUnloadResourcesDelegate{}; // 0x1F8
        FMulticastScriptDelegate ApplicationReceivedStartupArgumentsDelegate{}; // 0x208
        FMulticastScriptDelegate ApplicationRegisteredForRemoteNotificationsDelegate{}; // 0x218
        FMulticastScriptDelegate ApplicationRegisteredForUserNotificationsDelegate{}; // 0x228
        FMulticastScriptDelegate ApplicationFailedToRegisterForRemoteNotificationsDelegate{}; // 0x238
        FMulticastScriptDelegate ApplicationReceivedRemoteNotificationDelegate{}; // 0x248
        FMulticastScriptDelegate ApplicationReceivedLocalNotificationDelegate{}; // 0x258
        FMulticastScriptDelegate ApplicationReceivedScreenOrientationChangedNotificationDelegate{}; // 0x268

        // Functions.
    };


}
