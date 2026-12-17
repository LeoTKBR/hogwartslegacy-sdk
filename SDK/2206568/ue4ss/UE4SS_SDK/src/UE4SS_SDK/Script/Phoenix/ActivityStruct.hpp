#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FActivityStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FActivityStruct& operator=(const FActivityStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float StartTime{}; // 0x0
        float EndTime{}; // 0x4
        FString ActivityID{}; // 0x8
        FString ActivityTypeID{}; // 0x18

        // Functions.
    };


}
