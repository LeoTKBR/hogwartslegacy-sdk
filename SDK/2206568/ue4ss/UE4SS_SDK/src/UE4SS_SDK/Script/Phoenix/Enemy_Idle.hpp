#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ContextMatch.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_Idle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FEnemy_Idle& operator=(const FEnemy_Idle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EEnemy_ContextMatch ContextMatch{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        int32 SupportedContexts{}; // 0x4
        int32 SupportedWeapons{}; // 0x8
        float MinAngle{}; // 0xC
        float MaxAngle{}; // 0x10
        uint8 padding_2[0x4]{}; // 0x14
        FGameplayTagContainer IATagContainer{}; // 0x18
        FGameplayTagContainer TagContainer{}; // 0x38
        int32 AASupportedDirections{}; // 0x58
        float Chance{}; // 0x5C

        // Functions.
    };


}
