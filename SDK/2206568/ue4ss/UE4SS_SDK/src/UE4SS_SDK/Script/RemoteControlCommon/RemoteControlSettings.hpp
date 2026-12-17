#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API URemoteControlSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        bool bProtocolsGenerateTransactions{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        uint32 RemoteControlWebInterfacePort{}; // 0x3C
        bool bForceWebAppBuildAtStartup{}; // 0x40
        bool bAutoStartWebServer{}; // 0x41
        bool bAutoStartWebSocketServer{}; // 0x42
        uint8 padding_2[0x1]{}; // 0x43
        uint32 RemoteControlHttpServerPort{}; // 0x44
        uint32 RemoteControlWebSocketServerPort{}; // 0x48
        bool bDisplayInEditorOnlyWarnings{}; // 0x4C
        uint8 padding_3[0x3]{}; // 0x4D
        float TreeBindingSplitRatio{}; // 0x50
        uint8 padding_4[0x4]{}; // 0x54

        // Functions.
    };


}
