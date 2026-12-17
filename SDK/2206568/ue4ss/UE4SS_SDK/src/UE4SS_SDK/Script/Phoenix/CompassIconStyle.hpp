#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCompassIconStyle : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FCompassIconStyle& operator=(const FCompassIconStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float IconBaseScale{}; // 0x8
        FVector2D IconElevationOffsetUp{}; // 0xC
        FVector2D IconElevationOffsetDown{}; // 0x14
        float IconElevationScale{}; // 0x1C
        FString MapIconName{}; // 0x20
        FString MinimapIconName{}; // 0x30
        bool HasAlternateTexture{}; // 0x40
        bool ShowOnMinimap{}; // 0x41
        bool ShowOnHUD{}; // 0x42
        bool LockToHUD{}; // 0x43
        float HudViewDistHogwarts{}; // 0x44
        float HudViewDistOverland{}; // 0x48
        float HudMinViewDist{}; // 0x4C
        bool BroomRevelio{}; // 0x50
        bool ShowHudDistanceNums{}; // 0x51
        bool ShouldClearOnComplete{}; // 0x52
        bool ReplayableOnComplete{}; // 0x53
        bool HasCompleteTexture{}; // 0x54
        bool NeedsGlint{}; // 0x55
        uint8 padding_1[0x2]{}; // 0x56
        float MaxDistance{}; // 0x58
        float MinDistance{}; // 0x5C
        float Priority{}; // 0x60
        bool ShowPulsingIcon{}; // 0x64
        uint8 padding_2[0x3]{}; // 0x65

        // Functions.
    };


}
