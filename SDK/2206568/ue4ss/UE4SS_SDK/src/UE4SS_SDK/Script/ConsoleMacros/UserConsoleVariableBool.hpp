#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ConsoleMacros/UserConsoleVariable.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUserConsoleVariableBool : public WSDK::FUserConsoleVariable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FUserConsoleVariableBool& operator=(const FUserConsoleVariableBool& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bDefaultValue{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
