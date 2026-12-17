#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacro.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacroGroup.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacroShortcut.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConsoleMacros
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FConsoleMacros& operator=(const FConsoleMacros& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FName, FConsoleMacroGroup> Groups{}; // 0x0
        TMap<FName, FConsoleMacroShortcut> GeneralCommands{}; // 0x50
        TMap<FName, FConsoleMacro> GeneralMacros{}; // 0xA0

        // Functions.
    };


}
