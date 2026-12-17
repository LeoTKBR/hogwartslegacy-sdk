#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API USharedMinimapData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        float PathDirectionTimerMax{}; // 0x30
        int32 DirectionIndicatorLength{}; // 0x34
        float PathPointSpacingModifier{}; // 0x38
        float PathPointSpacingModifierHogsmeade{}; // 0x3C
        float IconScale{}; // 0x40
        float AllowedOffMapDistanceModifier{}; // 0x44
        float MinimumTimeBeforeRestart{}; // 0x48
        float PathAlphaDecayFactor{}; // 0x4C
        float MinimumPathAlpha{}; // 0x50
        float MaxHeightDelta{}; // 0x54
        float MinimumPathPointScale{}; // 0x58
        float DefaultOverlapDistance{}; // 0x5C
        FLinearColor DirectionColor{}; // 0x60
        FLinearColor TrackedColor{}; // 0x70

        // Functions.
    };


}
