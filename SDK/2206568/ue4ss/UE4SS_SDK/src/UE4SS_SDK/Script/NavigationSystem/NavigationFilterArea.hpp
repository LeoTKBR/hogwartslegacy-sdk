#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UNavArea;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNavigationFilterArea
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FNavigationFilterArea& operator=(const FNavigationFilterArea& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<UNavArea> AreaClass{}; // 0x0
        float TravelCostOverride{}; // 0x8
        float EnteringCostOverride{}; // 0xC
        uint8 bIsExcluded : 1{}; // 0x10 (0x1)
        uint8 bOverrideTravelCost : 1{}; // 0x10 (0x2)
        uint8 bOverrideEnteringCost : 1{}; // 0x10 (0x4)
        uint8 padding_1[0x7]{}; // 0x11

        // Functions.
    };


}
