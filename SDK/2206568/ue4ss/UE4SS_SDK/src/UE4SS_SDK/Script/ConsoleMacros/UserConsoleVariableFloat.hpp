#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/UserConsoleVariable.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUserConsoleVariableFloat : public WSDK::FUserConsoleVariable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FUserConsoleVariableFloat& operator=(const FUserConsoleVariableFloat& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DefaultValue{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
