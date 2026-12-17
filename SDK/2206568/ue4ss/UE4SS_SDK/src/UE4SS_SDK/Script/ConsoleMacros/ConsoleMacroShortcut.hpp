#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacroCommandBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConsoleMacroShortcut : public WSDK::FConsoleMacroCommandBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FConsoleMacroShortcut& operator=(const FConsoleMacroShortcut& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName BaseName{}; // 0x10
        FName Command{}; // 0x18
        FName Value{}; // 0x20
        FName RestoreValue{}; // 0x28
        uint8 bNoQuery : 1{}; // 0x30 (0x1)
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
