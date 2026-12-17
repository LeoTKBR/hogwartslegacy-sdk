#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EInterpCurveMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/TwoVectors.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInterpCurvePointTwoVectors
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FInterpCurvePointTwoVectors& operator=(const FInterpCurvePointTwoVectors& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float InVal{}; // 0x0
        FTwoVectors OutVal{}; // 0x4
        FTwoVectors ArriveTangent{}; // 0x1C
        FTwoVectors LeaveTangent{}; // 0x34
        TEnumAsByte<EInterpCurveMode> InterpMode{}; // 0x4C
        uint8 padding_1[0x3]{}; // 0x4D

        // Functions.
    };


}
