#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UDamageType;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDamageEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FDamageEvent& operator=(const FDamageEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        TSubclassOf<UDamageType> DamageTypeClass{}; // 0x8

        // Functions.
    };


}
