#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveInterpMode.hpp>
#include <UE4SS_SDK/Script/Engine/RealCurve.hpp>
#include <UE4SS_SDK/Script/Engine/SimpleCurveKey.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSimpleCurve : public WSDK::FRealCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FSimpleCurve& operator=(const FSimpleCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<ERichCurveInterpMode> InterpMode{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71
        TArray<FSimpleCurveKey> Keys{}; // 0x78

        // Functions.
    };


}
