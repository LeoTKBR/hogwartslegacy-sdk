#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/ConsoleMacrosAutomationLevelSelect.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConsoleMacrosBlockAutomationLevel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FConsoleMacrosBlockAutomationLevel& operator=(const FConsoleMacrosBlockAutomationLevel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FConsoleMacrosAutomationLevelSelect Level{}; // 0x0
        int32 BlockPhases{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
    };


}
