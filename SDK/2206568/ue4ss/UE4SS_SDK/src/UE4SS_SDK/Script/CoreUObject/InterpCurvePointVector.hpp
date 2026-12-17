#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EInterpCurveMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInterpCurvePointVector
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FInterpCurvePointVector& operator=(const FInterpCurvePointVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float InVal{}; // 0x0
        FVector OutVal{}; // 0x4
        FVector ArriveTangent{}; // 0x10
        FVector LeaveTangent{}; // 0x1C
        TEnumAsByte<EInterpCurveMode> InterpMode{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29

        // Functions.
    };


}
