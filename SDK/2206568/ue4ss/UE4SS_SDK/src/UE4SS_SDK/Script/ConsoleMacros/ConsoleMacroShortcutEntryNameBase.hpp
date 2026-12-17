#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/EConsoleMacroCommandScope.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FConsoleMacroShortcutEntryNameBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FConsoleMacroShortcutEntryNameBase& operator=(const FConsoleMacroShortcutEntryNameBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        FName Command{}; // 0x8
        FName Value{}; // 0x10
        FName RestoreValue{}; // 0x18
        FName AutoRestoreValue{}; // 0x20
        EConsoleMacroCommandScope Scope{}; // 0x28
        uint8 bNoQuery : 1{}; // 0x29 (0x1)
        uint8 bAutoRestoreValue : 1{}; // 0x29 (0x2)
        uint8 padding_2[0x6]{}; // 0x2A

        // Functions.
    };


}
