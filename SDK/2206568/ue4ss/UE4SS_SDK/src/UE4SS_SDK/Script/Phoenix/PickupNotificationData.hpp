#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPickupNotificationData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FPickupNotificationData& operator=(const FPickupNotificationData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ItemName{}; // 0x0
        FString DisplayName{}; // 0x10
        bool IsNameTranslatable{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21
        FString ItemIcon{}; // 0x28
        int32 ItemCount{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C
        FString HeaderText{}; // 0x40
        bool SpecialCollection{}; // 0x50
        uint8 padding_3[0x3]{}; // 0x51
        FName ItemVariation{}; // 0x54
        uint8 padding_4[0x4]{}; // 0x5C

        // Functions.
    };


}
