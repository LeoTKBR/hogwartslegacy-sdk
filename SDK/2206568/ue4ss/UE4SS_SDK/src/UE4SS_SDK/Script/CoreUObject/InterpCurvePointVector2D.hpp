#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EInterpCurveMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInterpCurvePointVector2D
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FInterpCurvePointVector2D& operator=(const FInterpCurvePointVector2D& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float InVal{}; // 0x0
        FVector2D OutVal{}; // 0x4
        FVector2D ArriveTangent{}; // 0xC
        FVector2D LeaveTangent{}; // 0x14
        TEnumAsByte<EInterpCurveMode> InterpMode{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D

        // Functions.
    };


}
