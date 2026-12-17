#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCentaurAttackDescriptor
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FCentaurAttackDescriptor& operator=(const FCentaurAttackDescriptor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float AttackWeight{}; // 0x0
        FVector2D TargetRange{}; // 0x4
        FVector2D HeadingToTargetRange{}; // 0xC
        FVector2D AttackCooldownRange{}; // 0x14
        FVector2D GroupAttackCooldownRange{}; // 0x1C
        FName GroupAttackTagName{}; // 0x24
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
    };


}
