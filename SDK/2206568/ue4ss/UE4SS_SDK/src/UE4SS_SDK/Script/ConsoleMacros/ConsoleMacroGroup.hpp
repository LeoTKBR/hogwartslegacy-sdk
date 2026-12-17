#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacroCommandBase.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacroShortcut.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConsoleMacroGroup : public WSDK::FConsoleMacroCommandBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FConsoleMacroGroup& operator=(const FConsoleMacroGroup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FConsoleMacroShortcut> Commands{}; // 0x10

        // Functions.
    };


}
