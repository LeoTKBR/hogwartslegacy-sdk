#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacroAnyName.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacroEntry.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacroGroupEntry.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacroShortcutEntryNameRequired.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacros.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacrosAutomation.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacrosAutomationLevel.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacrosBlockAutomationLevel.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UConsoleMacrosUserDefinitions : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FConsoleMacroGroupEntry> Groups{}; // 0x28
        TArray<FConsoleMacroShortcutEntryNameRequired> Commands{}; // 0x38
        TArray<FConsoleMacroEntry> Macros{}; // 0x48
        TArray<FConsoleMacroAnyName> OnGameStartup{}; // 0x58
        FConsoleMacrosAutomation EveryLevelAutomation{}; // 0x68
        TArray<FConsoleMacrosAutomationLevel> PerLevelAutomation{}; // 0x88
        TArray<FConsoleMacrosBlockAutomationLevel> BlockLevelAutomation{}; // 0x98
        bool bRunOnGameStartup{}; // 0xA8
        bool bRunEveryLevelAutomation{}; // 0xA9
        bool bRunPerLevelAutomation{}; // 0xAA
        bool bBlockAllAutomation{}; // 0xAB
        uint8 padding_1[0x4]{}; // 0xAC
        FConsoleMacros LiveMacros{}; // 0xB0

        // Functions.
    };


}
