#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFacialAnimation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FFacialAnimation& operator=(const FFacialAnimation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Transition{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        FGameplayTagContainer AnimTags{}; // 0x8
        bool bStartAtRandomTime{}; // 0x28
        uint8 padding_2[0x7]{}; // 0x29

        // Functions.
    };


}
