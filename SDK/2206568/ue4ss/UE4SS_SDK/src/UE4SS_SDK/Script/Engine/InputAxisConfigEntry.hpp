#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InputAxisProperties.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInputAxisConfigEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FInputAxisConfigEntry& operator=(const FInputAxisConfigEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName AxisKeyName{}; // 0x0
        FInputAxisProperties AxisProperties{}; // 0x8

        // Functions.
    };


}
