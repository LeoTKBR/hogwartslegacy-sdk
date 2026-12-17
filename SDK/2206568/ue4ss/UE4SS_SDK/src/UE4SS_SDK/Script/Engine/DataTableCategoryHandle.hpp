#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UDataTable;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDataTableCategoryHandle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FDataTableCategoryHandle& operator=(const FDataTableCategoryHandle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UDataTable* DataTable{}; // 0x0
        FName ColumnName{}; // 0x8
        FName RowContents{}; // 0x10

        // Functions.
    };


}
