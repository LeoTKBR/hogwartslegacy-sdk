#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/Mastermind/MastermindActorComponent.hpp>
#include <UE4SS_SDK/Script/Mastermind/MastermindDebugCommandManager.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMastermindActorComponent;
    class UMastermindDebugCommandManager;

    // Super Size: 0x38
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMastermindSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        TSoftClassPtr<UMastermindDebugCommandManager> MastermindDebugCommandManagerClass{}; // 0x38
        float MastermindTickInterval{}; // 0x60
        uint8 padding_1[0x4]{}; // 0x64
        TSoftClassPtr<UMastermindActorComponent> MastermindActorComponentClass{}; // 0x68
        bool bIsActivatedByDefault{}; // 0x90
        uint8 padding_2[0x3]{}; // 0x91
        int32 MastermindTCPPort{}; // 0x94
        int32 MaxClientConnections{}; // 0x98
        uint8 padding_3[0xC]{}; // 0x9C

        // Functions.
    };


}
