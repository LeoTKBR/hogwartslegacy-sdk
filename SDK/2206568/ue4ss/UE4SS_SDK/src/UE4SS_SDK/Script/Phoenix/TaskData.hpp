#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTaskData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FTaskData& operator=(const FTaskData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString DisplayName{}; // 0x0
        bool IsComplete{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        int32 RuntimeValue1{}; // 0x14
        int32 RuntimeValue2{}; // 0x18
        uint8 padding_2[0x4]{}; // 0x1C

        // Functions.
    };


}
