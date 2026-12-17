#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayMods/GameplayProperty.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGameplayPropertyNumeric : public WSDK::FGameplayProperty
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FGameplayPropertyNumeric& operator=(const FGameplayPropertyNumeric& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
