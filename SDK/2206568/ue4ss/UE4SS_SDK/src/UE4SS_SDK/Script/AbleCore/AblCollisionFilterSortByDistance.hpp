#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTargetTypeLocation.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblCollisionFilter.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblCollisionFilterSort.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblCollisionFilterSortByDistance : public WSDK::UAblCollisionFilter
    {
    public:
        // Properties.
        TEnumAsByte<EAblCollisionFilterSort> m_SortDirection{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        FAblAbilityTargetTypeLocation m_location{}; // 0x2C
        bool m_Use2DDistance{}; // 0x54
        uint8 padding_2[0x3]{}; // 0x55

        // Functions.
    };


}
