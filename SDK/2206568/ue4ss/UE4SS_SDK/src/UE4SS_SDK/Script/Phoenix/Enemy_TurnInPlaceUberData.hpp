#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_GameContext.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_TurnInPlaceUberData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FEnemy_TurnInPlaceUberData& operator=(const FEnemy_TurnInPlaceUberData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ENPC_GameContext GameContext{}; // 0x0
        bool bSupported{}; // 0x1
        uint8 padding_1[0x6]{}; // 0x2
        FGameplayTagContainer AATags{}; // 0x8

        // Functions.
    };


}
