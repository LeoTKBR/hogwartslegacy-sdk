#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacroEntry.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacroGroupEntry.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacroShortcutEntryNameRequired.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UConsoleMacrosPluginDefinitions : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FConsoleMacroGroupEntry> Groups{}; // 0x28
        TArray<FConsoleMacroShortcutEntryNameRequired> Commands{}; // 0x38
        TArray<FConsoleMacroEntry> Macros{}; // 0x48

        // Functions.
    };


}
