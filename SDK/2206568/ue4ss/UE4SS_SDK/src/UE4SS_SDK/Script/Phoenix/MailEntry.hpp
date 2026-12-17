#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMailEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FMailEntry& operator=(const FMailEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName m_sender{}; // 0x0
        FString m_mailKey{}; // 0x8
        bool m_bShouldAutoPlay{}; // 0x18
        uint8 padding_1[0x3F]{}; // 0x19

        // Functions.
    };


}
