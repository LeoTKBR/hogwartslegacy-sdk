#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConsoleVariableFlexValue
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FConsoleVariableFlexValue& operator=(const FConsoleVariableFlexValue& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Integer{}; // 0x0
        float Float{}; // 0x4
        FString String{}; // 0x8
        uint8 bValidInteger : 1{}; // 0x18 (0x1)
        uint8 bValidFloat : 1{}; // 0x18 (0x2)
        uint8 bValidString : 1{}; // 0x18 (0x4)
        uint8 padding_1[0x7]{}; // 0x19

        // Functions.
    };


}
