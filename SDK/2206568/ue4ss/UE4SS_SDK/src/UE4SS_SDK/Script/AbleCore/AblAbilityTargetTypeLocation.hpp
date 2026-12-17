#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTargetType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAblAbilityTargetTypeLocation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FAblAbilityTargetTypeLocation& operator=(const FAblAbilityTargetTypeLocation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EAblAbilityTargetType> m_Source{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FVector m_Offset{}; // 0x4
        FRotator m_Rotation{}; // 0x10
        FName m_Socket{}; // 0x1C
        bool m_UseSocketRotation{}; // 0x24
        uint8 padding_2[0x3]{}; // 0x25

        // Functions.
    };


}
