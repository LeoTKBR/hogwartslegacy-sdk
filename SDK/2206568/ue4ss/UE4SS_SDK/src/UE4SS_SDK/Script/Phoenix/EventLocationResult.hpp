#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEventLocationResult
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FEventLocationResult& operator=(const FEventLocationResult& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Position{}; // 0x0
        float ZRotation{}; // 0xC
        FString LocationName{}; // 0x10
        FString Guid{}; // 0x20

        // Functions.
    };


}
