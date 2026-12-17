#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDbSingleColumnInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FDbSingleColumnInfo& operator=(const FDbSingleColumnInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString SelectedData{}; // 0x0
        TArray<FString> ColumnDataList{}; // 0x10
        FString WidgetItemName{}; // 0x20
        uint8 padding_1[0x58]{}; // 0x30

        // Functions.
    };


}
