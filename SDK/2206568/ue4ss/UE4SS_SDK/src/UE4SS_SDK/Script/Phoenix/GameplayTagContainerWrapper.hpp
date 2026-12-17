#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGameplayTagContainerWrapper
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FGameplayTagContainerWrapper& operator=(const FGameplayTagContainerWrapper& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGameplayTagContainer m_gameplayTagContainer{}; // 0x0

        // Functions.
    };


}
