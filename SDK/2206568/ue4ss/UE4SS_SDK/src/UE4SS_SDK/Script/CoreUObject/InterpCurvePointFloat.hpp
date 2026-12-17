#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EInterpCurveMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInterpCurvePointFloat
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FInterpCurvePointFloat& operator=(const FInterpCurvePointFloat& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float InVal{}; // 0x0
        float OutVal{}; // 0x4
        float ArriveTangent{}; // 0x8
        float LeaveTangent{}; // 0xC
        TEnumAsByte<EInterpCurveMode> InterpMode{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11

        // Functions.
    };


}
