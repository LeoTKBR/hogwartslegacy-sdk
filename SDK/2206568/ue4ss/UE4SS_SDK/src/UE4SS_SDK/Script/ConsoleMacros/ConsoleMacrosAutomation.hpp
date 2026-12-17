#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacroAnyNameWithRestore.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConsoleMacrosAutomation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FConsoleMacrosAutomation& operator=(const FConsoleMacrosAutomation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FConsoleMacroAnyNameWithRestore> OnBeginPlay{}; // 0x0
        TArray<FConsoleMacroAnyNameWithRestore> OnEndPlay{}; // 0x10

        // Functions.
    };


}
