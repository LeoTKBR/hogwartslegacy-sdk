#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacroLevelName.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/EConsoleMacrosAutomationLevelType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConsoleMacrosAutomationLevelSelect
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FConsoleMacrosAutomationLevelSelect& operator=(const FConsoleMacrosAutomationLevelSelect& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EConsoleMacrosAutomationLevelType Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FConsoleMacroLevelName LevelName{}; // 0x4
        uint8 padding_2[0x4]{}; // 0xC
        FString PartialLevelName{}; // 0x10
        bool bUseLevelName{}; // 0x20
        uint8 padding_3[0x7]{}; // 0x21

        // Functions.
    };


}
