#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCurveEdEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FCurveEdEntry& operator=(const FCurveEdEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UObject* CurveObject{}; // 0x0
        FColor CurveColor{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        FString CurveName{}; // 0x10
        int32 bHideCurve{}; // 0x20
        int32 bColorCurve{}; // 0x24
        int32 bFloatingPointColorCurve{}; // 0x28
        int32 bClamp{}; // 0x2C
        float ClampLow{}; // 0x30
        float ClampHigh{}; // 0x34

        // Functions.
    };


}
