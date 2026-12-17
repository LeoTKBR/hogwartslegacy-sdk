#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUIColorDataTable : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FUIColorDataTable& operator=(const FUIColorDataTable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLinearColor NormalVision{}; // 0x8
        FLinearColor Protanopia{}; // 0x18
        FLinearColor Deuteranopia{}; // 0x28
        FLinearColor Tritanopia{}; // 0x38
        uint8 padding_1[0x40]{}; // 0x48

        // Functions.
    };


}
