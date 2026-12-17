#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_ShowUIPerceptionIndicatorMode.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNPC_ShowUI
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FNPC_ShowUI& operator=(const FNPC_ShowUI& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bShowName{}; // 0x0
        bool bShowHealthBar{}; // 0x1
        bool bShowBadge{}; // 0x2
        bool bShowCallout{}; // 0x3
        bool bShowDamage{}; // 0x4
        bool bShowPerceptionIndicator{}; // 0x5
        ENPC_ShowUIPerceptionIndicatorMode ShowPerceptionIndicatorMode{}; // 0x6
        uint8 padding_1[0x1]{}; // 0x7
        int32 ShowMiniMapPerceptionCone{}; // 0x8

        // Functions.
    };


}
