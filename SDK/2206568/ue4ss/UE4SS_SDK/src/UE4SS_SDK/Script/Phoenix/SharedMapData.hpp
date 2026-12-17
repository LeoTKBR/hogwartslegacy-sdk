#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API USharedMapData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        float PathDirectionShortDotsTimerMax{}; // 0x30
        int32 PathDirectionMediumDotsThreshold{}; // 0x34
        float PathDirectionMediumDotsTimerMax{}; // 0x38
        int32 PathDirectionLongDotsThreshold{}; // 0x3C
        float PathDirectionLongDotsTimerMax{}; // 0x40
        float PathDirectionTimerMax{}; // 0x44
        int32 DirectionIndicatorLength{}; // 0x48
        float OverlandPathPointSpacingModifier{}; // 0x4C
        float HogwartsPathPointSpacingModifier{}; // 0x50
        float HogwartsZoomedPathPointSpacingModifier{}; // 0x54
        float HogsmeadePathPointSpacingModifier{}; // 0x58
        float IconScale{}; // 0x5C
        float MinimumTimeBeforeRestart{}; // 0x60
        FLinearColor DirectionColor{}; // 0x64
        FLinearColor TrackedColor{}; // 0x74
        uint8 padding_1[0x4]{}; // 0x84

        // Functions.
    };


}
