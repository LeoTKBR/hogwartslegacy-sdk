#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EInterpCurveMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInterpCurvePointLinearColor
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FInterpCurvePointLinearColor& operator=(const FInterpCurvePointLinearColor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float InVal{}; // 0x0
        FLinearColor OutVal{}; // 0x4
        FLinearColor ArriveTangent{}; // 0x14
        FLinearColor LeaveTangent{}; // 0x24
        TEnumAsByte<EInterpCurveMode> InterpMode{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35

        // Functions.
    };


}
