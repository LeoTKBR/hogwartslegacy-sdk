#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FOverlayItem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FOverlayItem& operator=(const FOverlayItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTimespan StartTime{}; // 0x0
        FTimespan EndTime{}; // 0x8
        FString Text{}; // 0x10
        FVector2D Position{}; // 0x20

        // Functions.
    };


}
