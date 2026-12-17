#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UDataTable;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDataTableExtension
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FDataTableExtension& operator=(const FDataTableExtension& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UDataTable* AdditionalData{}; // 0x0
        UDataTable* TableToAddTo{}; // 0x8

        // Functions.
    };


}
