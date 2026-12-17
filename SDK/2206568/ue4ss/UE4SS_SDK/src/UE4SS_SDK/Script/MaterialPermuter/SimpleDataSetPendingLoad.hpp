#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSimpleDataSetPendingLoad
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FSimpleDataSetPendingLoad& operator=(const FSimpleDataSetPendingLoad& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSoftObjectPath UniqueId{}; // 0x0
        FDateTime Started{}; // 0x18
        uint8 padding_1[0x10]{}; // 0x20

        // Functions.
    };


}
