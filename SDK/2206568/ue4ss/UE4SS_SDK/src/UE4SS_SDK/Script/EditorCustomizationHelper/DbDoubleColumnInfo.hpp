#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDbDoubleColumnInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD8;
        }

        FDbDoubleColumnInfo& operator=(const FDbDoubleColumnInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString SelectedDataColumn1{}; // 0x0
        FString SelectedDataColumn2{}; // 0x10
        TArray<FString> Column1DataList{}; // 0x20
        TArray<FString> Column2DataList{}; // 0x30
        uint8 padding_1[0x98]{}; // 0x40

        // Functions.
    };


}
