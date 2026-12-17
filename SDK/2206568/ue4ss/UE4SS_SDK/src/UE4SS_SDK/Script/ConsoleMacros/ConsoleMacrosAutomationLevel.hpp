#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacrosAutomation.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacrosAutomationLevelSelect.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConsoleMacrosAutomationLevel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FConsoleMacrosAutomationLevel& operator=(const FConsoleMacrosAutomationLevel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FConsoleMacrosAutomationLevelSelect Level{}; // 0x0
        FConsoleMacrosAutomation Automation{}; // 0x28
        int32 BlockEveryLevelAutomations{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}
