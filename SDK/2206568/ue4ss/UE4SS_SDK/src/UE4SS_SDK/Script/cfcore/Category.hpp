#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCategory
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FCategory& operator=(const FCategory& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 ID{}; // 0x0
        int64 gameId{}; // 0x8
        FString Name{}; // 0x10
        FString slug{}; // 0x20
        FString URL{}; // 0x30
        FString iconUrl{}; // 0x40
        FDateTime dateModified{}; // 0x50
        bool isClass{}; // 0x58
        uint8 padding_1[0x7]{}; // 0x59
        int64 classId{}; // 0x60
        int64 parentCategoryId{}; // 0x68
        int32 displayIndex{}; // 0x70
        uint8 padding_2[0x4]{}; // 0x74

        // Functions.
    };


}
