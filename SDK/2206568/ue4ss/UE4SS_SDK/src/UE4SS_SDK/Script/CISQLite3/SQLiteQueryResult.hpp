#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLiteQueryResultRow.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSQLiteQueryResult
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FSQLiteQueryResult& operator=(const FSQLiteQueryResult& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FSQLiteQueryResultRow> ResultRows{}; // 0x0
        bool Success{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        FString ErrorMessage{}; // 0x18

        // Functions.
    };


}
