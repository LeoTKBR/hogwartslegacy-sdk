#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLitePrimaryKey.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLiteTableField.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSQLiteTable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FSQLiteTable& operator=(const FSQLiteTable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString DatabaseName{}; // 0x0
        FString TableName{}; // 0x10
        TArray<FSQLiteTableField> Fields{}; // 0x20
        FSQLitePrimaryKey PK{}; // 0x30
        bool Created{}; // 0x40
        uint8 padding_1[0x7]{}; // 0x41

        // Functions.
    };


}
