#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTargetingFilter.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblTargetingFilterSort.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAbilityTargetingFilterSortByDistance : public WSDK::UAblAbilityTargetingFilter
    {
    public:
        // Properties.
        bool m_Use2DDistance{}; // 0x28
        TEnumAsByte<EAblTargetingFilterSort> m_SortDirection{}; // 0x29
        uint8 padding_1[0x6]{}; // 0x2A

        // Functions.
    };


}
