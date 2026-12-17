#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreditEntryType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCreditEntry : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FCreditEntry& operator=(const FCreditEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ECreditEntryType EntryType{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        float DurationFactor{}; // 0xC
        FString Text{}; // 0x10
        bool Translated{}; // 0x20
        uint8 padding_2[0x7]{}; // 0x21

        // Functions.
    };


}
