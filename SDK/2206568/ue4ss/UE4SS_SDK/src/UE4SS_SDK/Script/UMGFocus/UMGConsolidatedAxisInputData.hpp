#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FUMGConsolidatedAxisInputData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FUMGConsolidatedAxisInputData& operator=(const FUMGConsolidatedAxisInputData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bAnyAxisInputSinceLastTick{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FVector2D LeftThumbstickAxisValues{}; // 0x4
        FVector2D RightThumbstickAxisValues{}; // 0xC
        float LeftTriggerAxisValue{}; // 0x14
        float RightTriggerAxisValue{}; // 0x18
        float MouseWheelAxisValue{}; // 0x1C
        FVector2D MouseAxisValues{}; // 0x20
        FVector2D TouchpadAxisValues{}; // 0x28

        // Functions.
    };


}
