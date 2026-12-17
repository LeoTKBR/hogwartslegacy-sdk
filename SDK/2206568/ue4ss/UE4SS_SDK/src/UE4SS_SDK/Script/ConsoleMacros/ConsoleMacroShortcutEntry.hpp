#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacroShortcutEntryNameBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConsoleMacroShortcutEntry : public WSDK::FConsoleMacroShortcutEntryNameBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FConsoleMacroShortcutEntry& operator=(const FConsoleMacroShortcutEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x30
        bool bUseName{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
