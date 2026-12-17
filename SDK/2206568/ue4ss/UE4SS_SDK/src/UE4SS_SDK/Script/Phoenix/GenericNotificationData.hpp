#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGenericNotificationData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FGenericNotificationData& operator=(const FGenericNotificationData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString HeaderText{}; // 0x0
        FString SubheaderText{}; // 0x10
        FString IconName{}; // 0x20

        // Functions.
    };


}
