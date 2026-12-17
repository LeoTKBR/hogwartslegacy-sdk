#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/WatchedConsoleVariable.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UWatchedConsoleVariableFloat : public WSDK::UWatchedConsoleVariable
    {
    public:
        // Properties.
        FMulticastScriptDelegate ChangedEvent{}; // 0x38
        float Value{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}
