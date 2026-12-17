#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSocialCapitalMovement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FSocialCapitalMovement& operator=(const FSocialCapitalMovement& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool IsValid{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        int32 Magnitude{}; // 0x4
        FString Reason{}; // 0x8

        // Functions.
    };


}
