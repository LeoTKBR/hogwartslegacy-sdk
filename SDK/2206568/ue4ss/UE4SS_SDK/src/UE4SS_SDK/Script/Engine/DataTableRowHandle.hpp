#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UDataTable;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDataTableRowHandle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FDataTableRowHandle& operator=(const FDataTableRowHandle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UDataTable* DataTable{}; // 0x0
        FName RowName{}; // 0x8

        // Functions.
    };


}
