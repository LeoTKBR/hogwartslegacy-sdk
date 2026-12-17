#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EInterpCurveMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x10)
    struct RC_UE4SS_SDK_API FInterpCurvePointQuat
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FInterpCurvePointQuat& operator=(const FInterpCurvePointQuat& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float InVal{}; // 0x0
        uint8 padding_1[0xC]{}; // 0x4
        FQuat OutVal{}; // 0x10
        FQuat ArriveTangent{}; // 0x20
        FQuat LeaveTangent{}; // 0x30
        TEnumAsByte<EInterpCurveMode> InterpMode{}; // 0x40
        uint8 padding_2[0xF]{}; // 0x41

        // Functions.
    };


}
